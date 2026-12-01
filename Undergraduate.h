#ifndef UNDERGRADUATE_H
#define UNDERGRADUATE_H
#include "ReaderBase.h"

class Undergraduate : public ReaderBase
{
public:
    Undergraduate(string i = "", string n = "", string dep = "");
    void showInfo() const override;

    void saveToFile(ofstream& out) const override;
    void loadFromFile(ifstream& in) override;

    ~Undergraduate() override;
};
#endif
