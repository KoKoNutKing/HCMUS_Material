#include "Animal.h"
#include "Horse.h"
#include "Human.h"
#include "Dog.h"

#include <iostream>

using namespace std;

int main() {
    Dog d;
    Human h;
    Horse h1;

    cout << typeid(*race(&d, &h)).name() << endl;
}