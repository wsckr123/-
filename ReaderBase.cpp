#include "ReaderBase.h"
#include <iostream>
using namespace std;

ReaderBase::ReaderBase(string i, string n, string dep, int maxBor)
    : id(i), name(n), department(dep), maxBorrow(maxBor)
{
}

void ReaderBase::showInfo() const
{
    cout << "Reader ID: " << id
        << ", Name: " << name
        << ", Department: " << department
        << ", Max borrow: " << maxBorrow
        << ", Current borrowed: " << borrowedBookIds.size() << endl;
}

string ReaderBase::getId() const
{
    return id;
}

string ReaderBase::getName() const
{
    return name;
}

string ReaderBase::getDepartment() const
{
    return department;
}

int ReaderBase::getMaxBorrow() const
{
    return maxBorrow;
}

int ReaderBase::getCurrentBorrowCount() const
{
    return (int)borrowedBookIds.size();
}

void ReaderBase::setName(string newName)
{
    name = newName;
}

void ReaderBase::setDepartment(string newDep)
{
    department = newDep;
}

bool ReaderBase::addBorrowBook(string bookId)
{
    if ((int)borrowedBookIds.size() >= maxBorrow)
        return false;
    borrowedBookIds.push_back(bookId);
    return true;
}

bool ReaderBase::removeBorrowBook(string bookId)
{
    for (auto it = borrowedBookIds.begin(); it != borrowedBookIds.end(); ++it)
    {
        if (*it == bookId)
        {
            borrowedBookIds.erase(it);
            return true;
        }
    }
    return false;
}

void ReaderBase::saveToFile(ofstream& out) const
{
    out << id << " " << name << " " << department << " " << maxBorrow << " ";
    out << borrowedBookIds.size() << " ";
    for (auto& bid : borrowedBookIds)
        out << bid << " ";
    out << endl;
}

void ReaderBase::loadFromFile(ifstream& in)
{
    int cnt;
    in >> id >> name >> department >> maxBorrow >> cnt;
    borrowedBookIds.clear();
    for (int i = 0;i < cnt;i++)
    {
        string bid;
        in >> bid;
        borrowedBookIds.push_back(bid);
    }
}

ReaderBase::~ReaderBase()
{
}
