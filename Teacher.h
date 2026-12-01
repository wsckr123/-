#ifndef TEACHER_H
#define TEACHER_H
#include "ReaderBase.h"

class Teacher : public ReaderBase
{
public:
    Teacher(string i = "", string n = "", string dep = "");
    void showInfo() const override;

    void saveToFile(ofstream& out) const override;
    void loadFromFile(ifstream& in) override;

    ~Teacher() override;
};
#endif
