#pragma once

#include "Animal.h"

class Horse: public Animal {
public:
    Horse() {
        speed = 60;
    }
};