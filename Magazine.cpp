#include "Magazine.h"
#include <iostream>
using namespace std;

Magazine::Magazine(string i, string n, string auth, string prs, int st, int num)
    : Book(i, n, auth, prs, st), issueNum(num)
{
}

void Magazine::showInfo() const
{
    cout << "[Magazine] ID: " << id
        << ", Name: " << name
        << ", Author: " << author
        << ", Press: " << press
        << ", Stock: " << stock
        << ", Issue: " << issueNum;
    if (isBorrowed)
        cout << " [Borrowed]";
    else
        cout << " [Available]";
    cout << endl;
}

void Magazine::saveToFile(ofstream& out) const
{
    out << 'M' << endl;
    Book::saveToFile(out);
    out << issueNum << endl;
}

void Magazine::loadFromFile(ifstream& in)
{
    Book::loadFromFile(in);
    in >> issueNum;
}

Magazine::~Magazine()
{
}
