#ifndef LIBRARY_HPP
#define LIBRARY_HPP

#include "Book.hpp"
#include "Librarian.hpp"
#include "Borrower.hpp"

#include <iostream>
#include <string>
#include <vector>

class Library{
    public:
        std::string getLocationName() const{ return locationName; }
        std::vector<Librarian> getLibrarians() const {return librarians; }
        std::vector<Book> getCollection() const {return collection;}

        // returns false if newBook cannot be added to collection either because collection limit is reached or
        // the same book exists in the library
        bool addBook(Book newBook);

        // returns true if book is present and has been successfully removed from collection
        bool removeBook(Book book);

        // changes book properties
        void updateBookDetails(Book book);

        std::vector<Book> getPastDueBooks();

        std::vector<Borrower> getPastDueBorrowers();

    private:
        std::string locationName;
        std::vector<Librarian> librarians;
        std::vector<Book, Borrower> collection;
}
#endif
