#ifndef BOOK_HPP
#define BOOK_HPP

#include "Borrower.hpp"

#include <iostream>
#include <string>
#include <vector>
#include <optional>

class Book{
    public:

        Book();
        Book(double price = 0.00,
            bool isLost = false, 
            bool isBorrowed = false, 
            std::string shelfLocation = "XXX", 
            std::vector<std::string> authors, 
            std::optional<Borrower> currentBorrower);
        
        void swap(Book& rhsBook);
        Book(const Book& rhsBook);
        void operator=(const Book& rhsBook);

        int getPrice() const{ return price; }
        bool isLost() const{ return isLost; }
        std::string getTitle() const{ return title; }

        std::vector<std::string> getAuthors() const{ return authors; }

        std::vector<Borrower> getPastBorrowers() const { return pastBorrowers; }

        std::optional<Borrower> getCurrentBorrower() const{ return currentBorrower; }

        void setCurrentBorrower(Borrower newBorrower);


    private:
        double price;
        bool isLost;
        bool isBorrowed;
        std::optional<std::string> shelfLocation;
        std::string title;
        std::vector<std::string> authors;
        std::vector<Borrower> pastBorrowers;
        std::optional<Borrower> currentBorrower;

};

#endif // BOOK_HPP