#ifndef PATRON_HPP
#define PATRON_HPP

#include "book.hpp"

#include <vector>
#include <ctime>
#include <map>
#include <iostream>
#include <string>

class Patron{
    public:
        Patron();

        std::string getName() const{ return name; }
        std::string getEmail() const{ return email; }
        std::string getPhoneNumber() const{ return phoneNumber; }
        std::map<Book, time_t> getBorrowedBooks() const{ return borrowedBooks; }
        bool hasNoFineDue(){ return fineAmount == 0; }
        
        // removes book from Library collection and adds it to Patron's map including current timestamp
        bool borrowBook(Book book);
        // removes book from the Patron's map of borrowed material and adds back to library collection
        void returnBook(Book book);
        // returns true if the book can be borrowed ie. is within maximum renewal limit, else false 
        bool renewBook(Book book);

        void operator==(Patron rhs);

        void payLateFine(double amount){fineAmount -= amount;}
        void clearFineAmount(){ fineAmount = 0; }
        void chargeLateFine(double amount) {fineAmount += amount;}
         
    private:
        std::string name;
        std::string email;
        std::string phoneNumber;
        double fineAmount;
        std::map<Book, time_t> borrowedBooks;

};
#endif // PATRON_HPP
