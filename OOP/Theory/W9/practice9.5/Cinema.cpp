#include "Cinema.h"

#include <math.h>

Cinema::Cinema() {
    rows = cols = 10;
    seats = vector<vector<bool>>(rows, vector<bool>(cols, 0));
    central_price = 10;
}

Cinema::Cinema(int rows, int cols, double central_price):
    rows(rows), cols(cols), central_price(central_price)
{
    seats = vector<vector<bool>>(rows, vector<bool>(cols, 0));

}

Cinema::Cinema(const Cinema& other): 
rows(other.rows), cols(other.cols), central_price(other.central_price)
{
    seats = vector<vector<bool>>(rows, vector<bool>(cols, 0));
}

Cinema::~Cinema() {
    cout << "Cinema downed" << endl;
}

bool Cinema::check_seat(int row, int col) {
    return row >= 0 && row < rows && col >= 0 && col < cols && !seats[row][col];
}

double Cinema::cal_price_seat(int row, int col) {
    double price = central_price - abs(rows/2 - row) * 0.5;
    return (price < 0.5 ) ? 0.5 : price;
}

bool Cinema::book_seat(int row, int col) {
    if (check_seat(row, col)) {
        seats[row][col] = true;
        return true;
    }
    return false;
}

double Cinema::cal_total() {
    double total = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (seats[i][j]) {
                total += cal_price_seat(i, j);
            }
        }
    }

    return total;
}