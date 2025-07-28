#pragma once

#include <iostream>
#include <string>

using namespace std;

class Book {
    static int gen_ID; 
    int ID;
    string title, author;
    int year;
    int storage;

    public:
    Book(string title, string author, int year, int storage);
    Book(const Book &b);

    //borrow (return copies left, > 0 to cop)
    int borrow(int copies);

    //operate: =, +, -, <<, >>
    auto operator<(const Book &b) const;
    Book operator+(int num);
    Book operator-(int num);

    friend ostream &operator<<(ostream &os, const Book &b);
    friend istream &operator>>(istream &is, Book &b);
    friend class Library;

};