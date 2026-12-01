#include "Book.h"
#include <iostream>
using namespace std;

Book::Book(string i, string n, string auth, string prs, int st)
    : id(i), name(n), author(auth), press(prs), stock(st), isBorrowed(false)
{
}

void Book::showInfo() const
{
    cout << "Book ID: " << id
        << ", Name: " << name
        << ", Author: " << author
        << ", Press: " << press
        << ", Stock: " << stock;
    if (isBorrowed)
        cout << " [Borrowed]";
    else
        cout << " [Available]";
    cout << endl;
}

string Book::getId() const { return id; }
string Book::getName() const { return name; }
string Book::getAuthor() const { return author; }
string Book::getPress() const { return press; }
int Book::getStock() const { return stock; }
bool Book::getBorrowStatus() const { return isBorrowed; }

void Book::setName(string newName) { name = newName; }
void Book::setAuthor(string newAuth) { author = newAuth; }
void Book::setPress(string newPress) { press = newPress; }
void Book::setStock(int s) { stock = s; }
void Book::setBorrow(bool b) { isBorrowed = b; }

void Book::saveToFile(ofstream& out) const
{
    out << id << " " << name << " " << author << " " << press << " " << stock << " " << isBorrowed << endl;
}

void Book::loadFromFile(ifstream& in)
{
    in >> id >> name >> author >> press >> stock >> isBorrowed;
}

Book::~Book()
{
}

