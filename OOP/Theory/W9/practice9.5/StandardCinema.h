#pragma once

#include <iostream> 

#include "Cinema.h"

using namespace std;

class StandardCinema: public Cinema {
private:

public:
    StandardCinema();
    StandardCinema(int rows, int cols);
    StandardCinema(const StandardCinema &other);

};