#ifndef BOOK_H
#define BOOK_H

#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
    string author;
    string isbn;
    bool availability;
    string dateAdd;

public:
    Book();

    void setBookDetails(string t, string a, string i, bool av, string d);
    void displayBookDetails() const;
    bool borrowBook();
    void returnBook();

    string getISBN() const;
    bool isAvailable() const;

    // Required by the ICT0008 A2 brief: sortBookData() is a method of Book.
    void sortBookData(Book books[], int size);
};

class HardcopyBook : public Book {
private:
    string shelfNumber;

public:
    HardcopyBook();
    void setShelfNumber(string shelf);
    void displayHardcopyDetails() const;
};

class EBook : public Book {
private:
    string licenseEndDate;

public:
    EBook();
    void setLicenseEndDate(string date);
    void displayEBookDetails() const;
};

#endif
