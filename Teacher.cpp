#include "Teacher.h"
#include <iostream>
using namespace std;

Teacher::Teacher(string i, string n, string dep)
    : ReaderBase(i, n, dep, 8)  //教师最多借8本
{
}

void Teacher::showInfo() const
{
    cout << "[Teacher] ";
    ReaderBase::showInfo();
}

void Teacher::saveToFile(ofstream& out) const
{
    out << 'T' << endl;
    ReaderBase::saveToFile(out);
}

void Teacher::loadFromFile(ifstream& in)
{
    ReaderBase::loadFromFile(in);
}

Teacher::~Teacher()
{
}
