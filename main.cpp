// Author: Daniel Gonzalez
// Date: 12-3-26
// Purpose:
//
//

#include <iostream>
#include "Book.h"
using namespace std;

int main() {
    Book newBook;

    string title, host;
    int pageCount;

    cout << "Enter Book Title: ";
    getline(cin, title);

    cout << "Enter Author Name: ";
    getline(cin, author);

    cout << "Enter Page Count: ";
    getline(cin, pageCount);

    newBook.setTitle(title);
    newBook.setAuthor(author);
    newBook.setPageCount(pageCount);

    newBook.displayBook();

    return 0;
}