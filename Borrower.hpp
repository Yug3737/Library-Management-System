#ifndef BORROWER_HPP
#define BORROWER_HPP

#include "Book.hpp"

#include <vector>
#include <ctime>
#include <map>
#include <iostream>
#include <string>

class Borrower{
    public:
        Borrower();

        std::string getName() const{ return name; }
        std::string getEmail() const{ return email; }
        std::string getPhoneNumber() const{ return phoneNumber; }
        std::map<Book, time_t> getBorrowedBooks() const{ return borrowedBooks; }
        bool hasNoFineDue(){ return fineAmount == 0; }
        
        // removes book from Library collection and adds it to Borrower's map including current timestamp
        bool borrowBook(Book book);
        // removes book from the Borrower's map of borrowed material and adds back to library collection
        void returnBook(Book book);
        // returns true if the book can be borrowed ie. is within maximum renewal limit, else false 
        bool renewBook(Book book);

        void payLateFine(Book book);
         
    private:
        std::string name;
        std::string email;
        std::string phoneNumber;
        int fineAmount;
        std::map<Book, time_t> borrowedBooks;

};
#endif // BORROWER_HPP
