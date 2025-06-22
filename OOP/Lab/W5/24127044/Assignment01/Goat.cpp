#include "Goat.h"

#include <iostream>

using namespace std;

Goat::Goat(): Animal() {}
Goat::Goat(float weight, float age): Animal(weight, age) {}
Goat::Goat(Animal &g): Animal(g) {}

Goat::~Goat() {}

void Goat::ToString() {
    cout << "\nGoat ID: " << id << "\n";
    cout << "Weight: " << m_weight << "\n";
    cout << "Age: " << m_age << "\n";
}

Goat& Goat::operator=(const Goat &g) {
    if (this != &g) {
        Animal::operator=(g);
    }
    return *this;
}
