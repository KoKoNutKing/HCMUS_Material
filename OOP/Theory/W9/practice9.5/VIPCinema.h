#pragma once

#include <iostream> 

#include "Cinema.h"

using namespace std;

class VIPCinema: public Cinema {
private:
    bool is_thursday;
public:
    VIPCinema();
    VIPCinema(int rows, int cols, bool is_thursday);
    VIPCinema(const VIPCinema &other);

    double cal_price_seat(int row, int col);

};