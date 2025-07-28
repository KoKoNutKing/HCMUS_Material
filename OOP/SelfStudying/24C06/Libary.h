#pragma once

#include "Node.h"
#include "Book.h"
#include <iostream>

using namespace std;

class Library {
    Node<Book> *h;
    int num;

    public:
    Library();
    ~Library();

    Library& add(const Book &b);
    Library& remove(int index);

    Book* search(int index);

    void read();
    //read, add, remove, update, search ??


};