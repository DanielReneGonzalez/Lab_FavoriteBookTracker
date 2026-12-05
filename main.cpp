// Author: Daniel Gonzalez
// Date: 12-3-26
// Purpose: Demonstrates use of the book class


#include <iostream>
#include "Book.h"
using namespace std;

int main() {

    // Creates a book object using the default constructor
    Book newBook;

    string title, author;
    int pageCount;

    // Get book details from user
    cout << "Enter Book Title: ";
    getline(cin, title);

    cout << "Enter Author Name: ";
    getline(cin, author);

    cout << "Enter Page Count: ";
    cin >> pageCount;

    // Set the values using setters
    newBook.setTitle(title);
    newBook.setAuthor(author);
    newBook.setPageCount(pageCount);

    // Displays book details
    newBook.displayBook();

    return 0;
}