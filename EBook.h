#ifndef EBOOK_H
#define EBOOK_H
#include "Book.h"

class EBook : public Book
{
private:
    string downloadUrl;
public:
    EBook(string i = "", string n = "", string auth = "", string prs = "", int st = 1, string url = "");
    void showInfo() const override;

    void saveToFile(ofstream& out) const override;
    void loadFromFile(ifstream& in) override;

    ~EBook() override;
};
#endif
