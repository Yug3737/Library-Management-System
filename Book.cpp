#include "Book.hpp"
#include <cassert>

void Book::setCurrentBorrower(Borrower borrower){
    currentBorrower = borrower;
}

Book::Book(){
    price = 0.00;
    isLost = false;
    isBorrowed = false;
    shelfLocation = "HX12";
    authors = {"Fugazi 1", "Fugazi 2"};
    // pastBorrowers automatically initialized to empty vector
    currentBorrower = std::nullopt;
}

Book::Book(double price, bool isLost, bool isBorrowed, std::string shelfLocation, std::vector<std::string> authors, std::optional<Borrower> currentBorrower){
    price = price;
    isLost = isLost;
    isBorrowed = isBorrowed;
    shelfLocation = shelfLocation;
    authors = authors;
    currentBorrower = currentBorrower;
}

Book::Book(const Book& rhsBook){
    if(this != &rhsBook){
        price = rhsBook.price;
        isLost = rhsBook.isLost;
        shelfLocation = rhsBook.shelfLocation;
        authors = rhsBook.authors;
        pastBorrowers = rhsBook.pastBorrowers;
        currentBorrower = rhsBook.currentBorrower;
    }else{
        return;
    }
}
// void Book::swap(Book& rhsBook){
    
// }
void Book::operator=(const Book& rhsBook){
    rhsBook.swap(*this);
    return (*this);
}

void Book::setCurrentBorrower(Borrower newBorrower){
    currentBorrower = newBorrower;
}

