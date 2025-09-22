// to do: implement operator==
#include "patron.hpp"

bool Patron::borrowBook(Book book){
    borrowedBooks.insert(std::pair<Book, time_t>(book, std::time(nullptr)));
    // how to remove book from library
}

void Patron::returnBook(Book book){
    std::chrono::
}

bool Patron::renewBook(Book book){

}

bool Patron::operator==(Patron rhs){
    bool samePatron =   name == rhs.name &&
                        email == rhs.email &&
                        phoneNumber == rhs.phoneNumber &&
                        fineAmount == rhs.fineAmount &&
                        borrowedBooks == rhs.borrowedBooks;
    return samePatron;
}


