#ifndef READERBASE_H
#define READERBASE_H
#include <string>
#include <fstream>
#include <vector>
using namespace std;

class ReaderBase
{
protected:
    string id;          //学号/工号
    string name;        //姓名
    string department;  //院系
    int maxBorrow;      //最大可借数量
    vector<string> borrowedBookIds; //该读者当前借的图书编号
public:
    ReaderBase(string i = "", string n = "", string dep = "", int maxBor = 0);
    virtual void showInfo() const;

    string getId() const;
    string getName() const;
    string getDepartment() const;
    int getMaxBorrow() const;
    int getCurrentBorrowCount() const;

    void setName(string newName);
    void setDepartment(string newDep);

    bool addBorrowBook(string bookId);
    bool removeBorrowBook(string bookId);

    virtual void saveToFile(ofstream& out) const;
    virtual void loadFromFile(ifstream& in);

    virtual ~ReaderBase();
};
#endif
