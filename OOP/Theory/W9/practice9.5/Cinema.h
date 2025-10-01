#pragma once

#include <iostream> 

#include <vector>

using namespace std;

class Cinema {
protected:
    int rows, cols;
    vector<vector<bool>> seats;
    double central_price = 10;

public:
    Cinema();
    Cinema(int rows, int cols, double central_price);
    Cinema(const Cinema& other);

    virtual ~Cinema();

    bool check_seat(int row, int col);
    virtual double cal_price_seat(int row, int col);
    bool book_seat(int row, int col);
    double cal_total();

};