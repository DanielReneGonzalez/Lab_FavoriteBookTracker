// Book.h
// Author: Daniel Gonzalez
// Date: 12-3-26
//
//

#pragma once
#include <string>
using namespace std;

class Book {
    private:
        string title;
        string author;
        int pageCount;

    public:
        Book();

        Book(string, string, int);

        void setTitle(string);
        void setAuthor(string);
        void setPageCount(int);

        string getTitle() const;
        string getAuthor() const;
        int getPageCount() const;

        void displayBook() const;

};