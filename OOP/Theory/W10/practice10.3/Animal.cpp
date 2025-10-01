#include "Animal.h"

bool Animal::compare(const Animal &other) const {
    return this->speed < other.speed;
}

Animal* race(Animal *a, Animal *b) {
    if (a->speed > b->speed) {
        return a;
    } else if (b->speed > a->speed) {
        return b;
    } else {
        return nullptr;
    }
}