#include <iostream>

#include "Libary.h"
#include "Book.h"

using namespace std;

int main() {
    Book b1("A", "A", 2020, 4);
    Book b2("B", "B", 2020, 4);
    Book b4("D", "D", 2020, 4);
    Book b3("C", "C", 2020, 4);
    Book b5("E", "E", 2020, 4);

    Library l;
    l.add(b1);
    l.add(b4);
    l.add(b3);
    l.add(b5);
    l.add(b2);
    

    
    l.read();
}