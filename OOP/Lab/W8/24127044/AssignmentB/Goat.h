#pragma once 
#include "Animal.h"

class Goat: public Animal{
    public:
    Goat();
    Goat(float weight, float age);
    Goat(Animal &g);
    ~Goat();

    void ToString();

    Goat& operator=(const Goat &g);
};