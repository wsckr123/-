#include "Postgraduate.h"
#include <iostream>
using namespace std;

Postgraduate::Postgraduate(string i, string n, string dep)
    : ReaderBase(i, n, dep, 5)  //研究生最多借5本
{
}

void Postgraduate::showInfo() const
{
    cout << "[Postgraduate] ";
    ReaderBase::showInfo();
}

void Postgraduate::saveToFile(ofstream& out) const
{
    out << 'P' << endl;
    ReaderBase::saveToFile(out);
}

void Postgraduate::loadFromFile(ifstream& in)
{
    ReaderBase::loadFromFile(in);
}

Postgraduate::~Postgraduate()
{
}
