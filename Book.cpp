#include "Book.h"

Book::Book() {
    title = "";
    author = "";
    isbn = "";
    availability = true;
    dateAdd = "";
}

void Book::setBookDetails(string t, string a, string i, bool av, string d) {
    title = t;
    author = a;
    isbn = i;
    availability = av;
    dateAdd = d;
}

void Book::displayBookDetails() const {
    cout << "Title: " << title << endl;
    cout << "Author: " << author << endl;
    cout << "ISBN: " << isbn << endl;
    cout << "Availability: " << (availability ? "Available" : "Borrowed") << endl;
    cout << "Date Added: " << dateAdd << endl;
    cout << "-----------------------------" << endl;
}

bool Book::borrowBook() {
    if (availability) {
        availability = false;
        return true;
    }
    return false;
}

void Book::returnBook() {
    availability = true;
}

string Book::getISBN() const {
    return isbn;
}

bool Book::isAvailable() const {
    return availability;
}

// Insertion sort by ISBN.
// This satisfies the required sortBookData() method in the Book class.
void Book::sortBookData(Book books[], int size) {
    for (int i = 1; i < size; i++) {
        Book key = books[i];
        int j = i - 1;

        while (j >= 0 && books[j].getISBN() > key.getISBN()) {
            books[j + 1] = books[j];
            j--;
        }

        books[j + 1] = key;
    }
}

HardcopyBook::HardcopyBook() {
    shelfNumber = "";
}

void HardcopyBook::setShelfNumber(string shelf) {
    shelfNumber = shelf;
}

void HardcopyBook::displayHardcopyDetails() const {
    displayBookDetails();
    cout << "Shelf Number: " << shelfNumber << endl;
    cout << "-----------------------------" << endl;
}

EBook::EBook() {
    licenseEndDate = "";
}

void EBook::setLicenseEndDate(string date) {
    licenseEndDate = date;
}

void EBook::displayEBookDetails() const {
    displayBookDetails();
    cout << "License End Date: " << licenseEndDate << endl;
    cout << "-----------------------------" << endl;
}
