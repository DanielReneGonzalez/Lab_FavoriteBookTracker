// Book.cpp
// Author: Daniel Gonzalez
// Date: 12-3-26
// Purpose: Implements the Book class methods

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

// Setters
void Book::setTitle(string t) {
    title = t;
}

void Book::setAuthor(string a) {
    author = a;
}

void Book::setPageCount(int p) {
    pageCount = p;
}

// Getters
string Book::getTitle() const {
    return title;
}

string Book::getAuthor() const {
    return author;
}

int Book::getPageCount() const {
    return pageCount;
}

// Displays the book's information
void Book::displayBook() const {
    cout << "\nBook Information:\n";
    cout << "Title: " << title << endl;
    cout << "Author: " << author << endl;
    cout << "Page Count: " << pageCount << " Pages\n";
}