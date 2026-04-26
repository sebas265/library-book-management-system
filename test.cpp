#include <iostream>
#include "Book.h"
using namespace std;

void displayArray(Book books[], int size) {
    for (int i = 0; i < size; i++) {
        cout << books[i].getISBN() << endl;
    }
}

int main() {
    cout << "=== ICT0008 A3 Test Application ===" << endl;

    Book book1, book2, book3;
    book1.setBookDetails("The Great Gatsby", "F. Scott Fitzgerald", "978-0-7432-7356-5", true, "2024-01-15");
    book2.setBookDetails("1984", "George Orwell", "978-0-4513-1234-9", true, "2024-02-20");
    book3.setBookDetails("To Kill a Mockingbird", "Harper Lee", "978-0-0612-9342-7", true, "2024-03-10");

    cout << "\nCorrect book initialisation:" << endl;
    book1.displayBookDetails();
    book2.displayBookDetails();
    book3.displayBookDetails();

    cout << "\nBorrow / unavailable / return test:" << endl;
    if (book2.borrowBook()) {
        cout << "PASS: Book borrowed successfully." << endl;
    } else {
        cout << "FAIL: Book should have been available." << endl;
    }

    if (!book2.borrowBook()) {
        cout << "PASS: Cannot borrow the same book twice." << endl;
    } else {
        cout << "FAIL: Book was borrowed twice." << endl;
    }

    book2.returnBook();
    if (book2.isAvailable()) {
        cout << "PASS: Book returned and available again." << endl;
    } else {
        cout << "FAIL: Book should be available after return." << endl;
    }

    cout << "\nSorting tests by ISBN:" << endl;

    Book ascending[3] = {book3, book2, book1};
    Book descending[3] = {book1, book2, book3};
    Book mixed[3] = {book2, book3, book1};

    cout << "\nAscending array before sort:" << endl;
    displayArray(ascending, 3);
    ascending[0].sortBookData(ascending, 3);
    cout << "Ascending array after sort:" << endl;
    displayArray(ascending, 3);

    cout << "\nDescending array before sort:" << endl;
    displayArray(descending, 3);
    descending[0].sortBookData(descending, 3);
    cout << "Descending array after sort:" << endl;
    displayArray(descending, 3);

    cout << "\nMixed array before sort:" << endl;
    displayArray(mixed, 3);
    mixed[0].sortBookData(mixed, 3);
    cout << "Mixed array after sort:" << endl;
    displayArray(mixed, 3);

    cout << "\nPhase 2 inheritance test:" << endl;
    HardcopyBook hardcopy;
    hardcopy.setBookDetails("Physical Book Example", "Library Author", "978-1-1111-1111-1", true, "2024-06-01");
    hardcopy.setShelfNumber("A-12");
    hardcopy.displayHardcopyDetails();

    EBook ebook;
    ebook.setBookDetails("Digital Book Example", "Online Author", "978-2-2222-2222-2", true, "2024-06-02");
    ebook.setLicenseEndDate("2026-12-31");
    ebook.displayEBookDetails();

    return 0;
}
