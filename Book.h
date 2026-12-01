#ifndef BOOK_H
#define BOOK_H
#include <string>
#include <fstream>
using namespace std;

class Book
{
protected:
    string id;
    string name;
    string author;      //作者
    string press;       //出版社
    int stock;          //库存总数
    bool isBorrowed;
public:
    Book(string i = "", string n = "", string auth = "", string prs = "", int st = 1);
    virtual void showInfo() const;

    string getId() const;
    string getName() const;
    string getAuthor() const;
    string getPress() const;
    int getStock() const;
    bool getBorrowStatus() const;

    void setName(string newName);
    void setAuthor(string newAuth);
    void setPress(string newPress);
    void setStock(int s);
    void setBorrow(bool b);

    virtual void saveToFile(ofstream& out) const;
    virtual void loadFromFile(ifstream& in);

    virtual ~Book();
};
#endif
