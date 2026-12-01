#ifndef LIBRARY_H
#define LIBRARY_H
#include <vector>
#include "Book.h"
#include "EBook.h"
#include "Magazine.h"
#include "ReaderBase.h"
#include "Undergraduate.h"
#include "Postgraduate.h"
#include "Teacher.h"

class Library
{
private:
    vector<Book*> bookList;
    vector<ReaderBase*> readerList;
public:
    void addBook(Book* b);
    void addReader(ReaderBase* r);

    Book* findBookById(string bookId);
    ReaderBase* findReaderById(string readerId);

    //修改功能
    bool modifyBook(string bookId);
    bool modifyReader(string readerId);

    void showAllBooks() const;
    void showAllReaders() const;

    bool borrowBook(string bookId, string readerId);
    bool returnBook(string bookId, string readerId);

    void removeBook(string bookId);
    void removeReader(string readerId);
    void clearAllBooks();
    void clearAllReaders();

    void saveData();
    void loadData();

    ~Library();
};
#endif

