#include <iostream>
#include <string>
#include "Book.h"
using namespace std;

int main() {
    const int SIZE = 5;
    Book books[SIZE];

    books[0].setBookDetails("The Great Gatsby", "F. Scott Fitzgerald", "978-0-7432-7356-5", true, "2024-01-15");
    books[1].setBookDetails("1984", "George Orwell", "978-0-4513-1234-9", true, "2024-02-20");
    books[2].setBookDetails("To Kill a Mockingbird", "Harper Lee", "978-0-0612-9342-7", true, "2024-03-10");
    books[3].setBookDetails("Brave New World", "Aldous Huxley", "978-0-0604-9006-4", true, "2024-04-05");
    books[4].setBookDetails("The Catcher in the Rye", "J.D. Salinger", "978-0-3163-5679-5", true, "2024-05-12");

    // Sort by ISBN using the required Book class method.
    books[0].sortBookData(books, SIZE);

    cout << "=== Library Book Management System ===" << endl;

    string inputISBN;

    while (true) {
        cout << "\nBook List:" << endl;
        for (int i = 0; i < SIZE; i++) {
            books[i].displayBookDetails();
        }

        cout << "Enter ISBN to borrow or 0 to quit: ";
        getline(cin, inputISBN);

        if (inputISBN == "0") {
            cout << "Exiting system. Goodbye." << endl;
            break;
        }

        bool found = false;

        for (int i = 0; i < SIZE; i++) {
            if (books[i].getISBN() == inputISBN) {
                found = true;

                if (books[i].borrowBook()) {
                    cout << "Success: Book borrowed successfully." << endl;
                } else {
                    cout << "Error: This book is currently unavailable." << endl;
                }

                break;
            }
        }

        if (!found) {
            cout << "Error: Book with ISBN '" << inputISBN << "' was not found." << endl;
        }
    }

    return 0;
}
