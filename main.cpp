#include <iostream>
#include "Library.h"
#include "EBook.h"
#include "Magazine.h"
#include "Undergraduate.h"
#include "Postgraduate.h"
#include "Teacher.h"
using namespace std;

int main()
{
    Library lib;
    lib.loadData();

    int choice;
    while (true)
    {
        cout << "\n===== Library Menu =====" << endl;
        cout << "1. Add E-Book" << endl;
        cout << "2. Add Magazine" << endl;
        cout << "3. Add Undergraduate" << endl;
        cout << "4. Add Postgraduate" << endl;
        cout << "5. Add Teacher" << endl;
        cout << "6. Show all books" << endl;
        cout << "7. Show all readers" << endl;
        cout << "8. Modify book info" << endl;
        cout << "9. Modify reader info" << endl;
        cout << "10. Borrow book" << endl;
        cout << "11. Return book" << endl;
        cout << "12. Save data manually" << endl;
        cout << "0. Exit(auto save)" << endl;
        cout << "Please input your choice: ";
        cin >> choice;

        if (choice == 0)
        {
            lib.saveData();
            cout << "Data saved, exit program." << endl;
            break;
        }

        string id, name, url, author, press, department;
        int issue, stock;
        string bookId, readerId;

        switch (choice)
        {
        case 1:
            cout << "Input E-Book ID: ";
            cin >> id;
            cout << "Input E-Book Name: ";
            cin >> name;
            cout << "Input Author: ";
            cin >> author;
            cout << "Input Press: ";
            cin >> press;
            cout << "Input stock number:";
            cin >> stock;
            cout << "Input download URL: ";
            cin >> url;
            lib.addBook(new EBook(id, name, author, press, stock, url));
            cout << "E-Book added!" << endl;
            break;
        case 2:
            cout << "Input Magazine ID: ";
            cin >> id;
            cout << "Input Magazine Name: ";
            cin >> name;
            cout << "Input Author: ";
            cin >> author;
            cout << "Input Press: ";
            cin >> press;
            cout << "Input stock number:";
            cin >> stock;
            cout << "Input issue number: ";
            cin >> issue;
            // 这里6个参数，顺序不能错！
            lib.addBook(new Magazine(id, name, author, press, stock, issue));
            cout << "Magazine added!" << endl;
            break;
        case 3:
            cout << "Input Undergraduate ID: ";
            cin >> id;
            cout << "Input Name: ";
            cin >> name;
            cout << "Input Department: ";
            cin >> department;
            lib.addReader(new Undergraduate(id, name, department));
            cout << "Undergraduate added!" << endl;
            break;
        case 4:
            cout << "Input Postgraduate ID: ";
            cin >> id;
            cout << "Input Name: ";
            cin >> name;
            cout << "Input Department: ";
            cin >> department;
            lib.addReader(new Postgraduate(id, name, department));
            cout << "Postgraduate added!" << endl;
            break;
        case 5:
            cout << "Input Teacher ID: ";
            cin >> id;
            cout << "Input Name: ";
            cin >> name;
            cout << "Input Department: ";
            cin >> department;
            lib.addReader(new Teacher(id, name, department));
            cout << "Teacher added!" << endl;
            break;
        case 6:
            lib.showAllBooks();
            break;
        case 7:
            lib.showAllReaders();
            break;
        case 8:
            cout << "Input book id to modify:";
            cin >> bookId;
            lib.modifyBook(bookId);
            break;
        case 9:
            cout << "Input reader id to modify:";
            cin >> readerId;
            lib.modifyReader(readerId);
            break;
        case 10:
            cout << "Input book ID to borrow: ";
            cin >> bookId;
            cout << "Input reader ID: ";
            cin >> readerId;
            lib.borrowBook(bookId, readerId);
            break;
        case 11:
            cout << "Input book ID to return: ";
            cin >> bookId;
            cout << "Input reader ID: ";
            cin >> readerId;
            lib.returnBook(bookId, readerId);
            break;
        case 12:
            lib.saveData();
            cout << "Manually saved!" << endl;
            break;
        default:
            cout << "Invalid choice, try again." << endl;
            break;
        }
    }
    return 0;
}
