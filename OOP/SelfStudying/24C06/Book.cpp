#include "Book.h"

int Book::gen_ID = 0;

Book::Book(string title, string author, int year, int storage):
ID(++gen_ID), title(title), author(author), year(year), storage(storage) {}

Book::Book(const Book &b): ID(b.ID), 
title(b.title), author(b.author), year(b.year), storage(b.storage) {}

int Book::borrow(int copies) {
    if (storage >= copies) {
        storage -= copies;
        return 1;
    } else {
        return -1;
    }
}

auto Book::operator<(const Book &b) const {
    return (year < b.year);
}

Book Book::operator+(int num) {
    Book n_book(*this);
    n_book.storage += num;
    return n_book;
}

Book Book::operator-(int num) {
    Book n_book(*this);
    n_book.storage -= num;
    if (n_book.storage < 0) n_book.storage = 0;
    return n_book;
}

ostream& operator<<(ostream &os, const Book &b) {
    os << "ID: " << b.ID << "\n"
        << "Title: " << b.title << "\n"
        << "Author: " << b.author << "\n"
        << "Year: " << b.year << "\n"
        << "Storage: " << b.storage << "\n";
    return os;
}

istream& operator>>(istream &is, Book &b) {
    return is >> b.ID >> b.title >> b.author >> b.year >> b.storage;
}