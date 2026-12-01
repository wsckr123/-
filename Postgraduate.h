#ifndef POSTGRADUATE_H
#define POSTGRADUATE_H
#include "ReaderBase.h"

class Postgraduate : public ReaderBase
{
public:
    Postgraduate(string i = "", string n = "", string dep = "");
    void showInfo() const override;

    void saveToFile(ofstream& out) const override;
    void loadFromFile(ifstream& in) override;

    ~Postgraduate() override;
};
#endif
