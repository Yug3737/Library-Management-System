// to do: implement operator==
#include "patron.hpp"

bool Patron::borrowBook(Book book){
    borrowedBooks.insert(std::pair<Book, time_t>(book, std::time(nullptr)));
    // how to remove book from library
}

void Patron::returnBook(Book book){

}

bool Patron::renewBook(Book book){

}



