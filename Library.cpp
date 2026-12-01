#include "Library.h"
#include <iostream>
#include <fstream>
using namespace std;

void Library::addBook(Book* b)
{
    bookList.push_back(b);
}

void Library::addReader(ReaderBase* r)
{
    readerList.push_back(r);
}

Book* Library::findBookById(string bookId)
{
    for (auto b : bookList)
    {
        if (b->getId() == bookId)
            return b;
    }
    return nullptr;
}

ReaderBase* Library::findReaderById(string readerId)
{
    for (auto r : readerList)
    {
        if (r->getId() == readerId)
            return r;
    }
    return nullptr;
}

bool Library::modifyBook(string bookId)
{
    Book* b = findBookById(bookId);
    if (b == nullptr)
    {
        cout << "Cannot find this book." << endl;
        return false;
    }
    string newName, newAuth, newPress;
    int newStock;
    cout << "Input new book name: ";
    cin >> newName;
    cout << "Input new author: ";
    cin >> newAuth;
    cout << "Input new press: ";
    cin >> newPress;
    cout << "Input new stock number: ";
    cin >> newStock;

    b->setName(newName);
    b->setAuthor(newAuth);
    b->setPress(newPress);
    b->setStock(newStock);
    cout << "Book info modified success." << endl;
    return true;
}

bool Library::modifyReader(string readerId)
{
    ReaderBase* r = findReaderById(readerId);
    if (r == nullptr)
    {
        cout << "Cannot find this reader." << endl;
        return false;
    }
    string newName, newDep;
    cout << "Input new reader name: ";
    cin >> newName;
    cout << "Input new department: ";
    cin >> newDep;
    r->setName(newName);
    r->setDepartment(newDep);
    cout << "Reader info modified success." << endl;
    return true;
}

void Library::showAllBooks() const
{
    cout << "===== Book List =====" << endl;
    for (auto b : bookList)
    {
        b->showInfo();
    }
}

void Library::showAllReaders() const
{
    cout << "===== Reader List =====" << endl;
    for (auto r : readerList)
    {
        r->showInfo();
    }
}

bool Library::borrowBook(string bookId, string readerId)
{
    Book* b = findBookById(bookId);
    ReaderBase* r = findReaderById(readerId);
    if (!b || !r)
    {
        cout << "Book or reader not found." << endl;
        return false;
    }
    if (b->getBorrowStatus())
    {
        cout << "This book is already borrowed." << endl;
        return false;
    }
    if (r->getCurrentBorrowCount() >= r->getMaxBorrow())
    {
        cout << "Reader has reached maximum borrow limit!" << endl;
        return false;
    }

    b->setBorrow(true);
    r->addBorrowBook(bookId);
    cout << "Borrow success!" << endl;
    return true;
}

bool Library::returnBook(string bookId, string readerId)
{
    Book* b = findBookById(bookId);
    ReaderBase* r = findReaderById(readerId);
    if (!b || !r)
    {
        cout << "Book or reader not found." << endl;
        return false;
    }
    if (!b->getBorrowStatus())
    {
        cout << "This book is not borrowed." << endl;
        return false;
    }

    b->setBorrow(false);
    r->removeBorrowBook(bookId);
    cout << "Return success!" << endl;
    return true;
}

void Library::removeBook(string bookId)
{
    for (auto it = bookList.begin(); it != bookList.end(); ++it)
    {
        if ((*it)->getId() == bookId)
        {
            delete* it;
            bookList.erase(it);
            cout << "Book removed." << endl;
            return;
        }
    }
    cout << "Book not found." << endl;
}

void Library::removeReader(string readerId)
{
    for (auto it = readerList.begin(); it != readerList.end(); ++it)
    {
        if ((*it)->getId() == readerId)
        {
            delete* it;
            readerList.erase(it);
            cout << "Reader removed." << endl;
            return;
        }
    }
    cout << "Reader not found." << endl;
}

void Library::clearAllBooks()
{
    for (auto b : bookList)
        delete b;
    bookList.clear();
    cout << "All books cleared." << endl;
}

void Library::clearAllReaders()
{
    for (auto r : readerList)
        delete r;
    readerList.clear();
    cout << "All readers cleared." << endl;
}

void Library::saveData()
{
    ofstream out("library_data.txt");
    out << bookList.size() << endl;
    for (auto b : bookList)
        b->saveToFile(out);
    out << readerList.size() << endl;
    for (auto r : readerList)
        r->saveToFile(out);
    out.close();
    cout << "Data saved to library_data.txt" << endl;
}

void Library::loadData()
{
    ifstream in("library_data.txt");
    if (!in)
    {
        cout << "No data file, start empty." << endl;
        return;
    }
    int n, m;
    char t;
    in >> n;
    for (int i = 0; i < n; i++)
    {
        in >> t;
        if (t == 'E')
        {
            EBook* b = new EBook("", "", "", "", 1, "");
            b->loadFromFile(in);
            bookList.push_back(b);
        }
        else if (t == 'M')
        {
            Magazine* b = new Magazine("", "", "", "", 1, 0);
            b->loadFromFile(in);
            bookList.push_back(b);
        }
    }
    in >> m;
    for (int i = 0; i < m; i++)
    {
        in >> t;
        if (t == 'U')
        {
            Undergraduate* r = new Undergraduate("", "", "");
            r->loadFromFile(in);
            readerList.push_back(r);
        }
        else if (t == 'P')
        {
            Postgraduate* r = new Postgraduate("", "", "");
            r->loadFromFile(in);
            readerList.push_back(r);
        }
        else if (t == 'T')
        {
            Teacher* r = new Teacher("", "", "");
            r->loadFromFile(in);
            readerList.push_back(r);
        }
    }
    in.close();
    cout << "Data loaded from library_data.txt" << endl;
}

Library::~Library()
{
    clearAllBooks();
    clearAllReaders();
}
