// Book.h
// Author: Daniel Gonzalez
// Date: 12-3-26
//
//

#prama once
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
        in getPageCount() const;

        void displayBook() const;

};