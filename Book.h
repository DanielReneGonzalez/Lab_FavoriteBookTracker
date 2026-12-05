// Book.h
// Author: Daniel Gonzalez
// Date: 12-3-26
// Purpose: Declares the Book class with attributes and methods
//

#pragma once
#include <string>
using namespace std;

// Book class definition
class Book {
    private:
        string title;
        string author;
        int pageCount;

    public:
        // Default constructor
        Book();

        // Parameterized constructor
        Book(string, string, int);

        // Setters
        void setTitle(string);
        void setAuthor(string);
        void setPageCount(int);

        // Getters
        string getTitle() const;
        string getAuthor() const;
        int getPageCount() const;

        // Display function
        void displayBook() const;

};