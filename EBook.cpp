#include "EBook.h"
#include <iostream>
using namespace std;

EBook::EBook(string i, string n, string auth, string prs, int st, string url)
    : Book(i, n, auth, prs, st), downloadUrl(url)
{
}

void EBook::showInfo() const
{
    cout << "[E-Book] ID: " << id
        << ", Name: " << name
        << ", Author: " << author
        << ", Press: " << press
        << ", Stock: " << stock
        << ", URL: " << downloadUrl;
    if (isBorrowed)
        cout << " [Borrowed]";
    else
        cout << " [Available]";
    cout << endl;
}

void EBook::saveToFile(ofstream& out) const
{
    out << 'E' << endl;
    Book::saveToFile(out);
    out << downloadUrl << endl;
}

void EBook::loadFromFile(ifstream& in)
{
    Book::loadFromFile(in);
    in >> downloadUrl;
}

EBook::~EBook()
{
}
