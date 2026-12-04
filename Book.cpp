// Book.cpp
// Author: Daniel Gonzalez
// Date: 12-3-26
// Purpose:
//
//

#include "Book.h"
#include <iostream>
using namespace std;

// Default constructor
Book::Book() {
    title = "Untitled";
    author = "Unknown";
    pageCount = 0;
}

// Parameterized constructor:
Book::Book(string t, string a, int p) {
    title = t;
    author = a;
    pageCount = p;
}

void Book::setTitle(string t) {
    title = t;
}

void Book::setAuthor(string a) {
    author = a;
}

void Book::setPageCount(int p) {
    pageCount = p;
}

string Book::getTitle() const {
    return title;
}

string Book::getAuthor() const {
    return author;
}

int Book::getPageCount() const {
    return pageCount;
}

void Book::displayBook() const {
    cout << "\nBook Information:\n";
    cout << "Title: " << title << endl;
    cout << "Author: " << author << endl;
    cout << "Page Count: " << pageCount << " Pages\n";
}