#ifndef MAGAZINE_H
#define MAGAZINE_H
#include "Book.h"

class Magazine : public Book
{
private:
    int issueNum;
public:
    Magazine(string i = "", string n = "", string auth = "", string prs = "", int st = 1, int num = 0);
    void showInfo() const override;

    void saveToFile(ofstream& out) const override;
    void loadFromFile(ifstream& in) override;

    ~Magazine() override;
};
#endif
