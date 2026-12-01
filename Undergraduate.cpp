#include "Undergraduate.h"
#include <iostream>
using namespace std;

Undergraduate::Undergraduate(string i, string n, string dep)
    : ReaderBase(i, n, dep, 3)   
{
}

void Undergraduate::showInfo() const
{
    cout << "[Undergraduate] ";
    ReaderBase::showInfo();
}

void Undergraduate::saveToFile(ofstream& out) const
{
    out << 'U' << endl;
    ReaderBase::saveToFile(out);
}

void Undergraduate::loadFromFile(ifstream& in)
{
    ReaderBase::loadFromFile(in);
}

Undergraduate::~Undergraduate()
{
}
