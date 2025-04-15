#include <iostream>
#include <iomanip>

using namespace std;

void bookSeat(bool seat[20][20]) {
    int row, col;
    cout << "Enter the row/ col number (1-13)/(1-7): ";
    cin >> row >> col;
    if (seat[row-1][col-1] == 0) {
        seat[row-1][col-1] = 1;
        cout << "Seat booked successfully." << endl;
    } else {
        cout << "Seat already booked!" << endl;
    }
}

void viewSeat(bool seat[][20], int& row, int& col) {
    cout << setw(5) << ' ';
    for (int i = 0; i < col; ++i) {
        cout << setw(10) << (char)('A' + i);
    }
    cout << endl;
    for (int i = 0; i < row; i++) {
        cout << "Row " << setw(2) << i + 1;
        for (int j = 0; j < col; j++) {
            if (seat[i][j] == 1) {
                cout << setw(10) << "X";
            } else {
                cout << setw(10) << "*";
            }
        }
        cout << endl;
    }
}

int main() {
    char check;
    int row = 13, col = 7;
    bool seat[20][20] = {0};
    do {      
        cout << "1. Book a seat" << endl;
        cout << "2. View seat map" << endl;
        cout << "Choose: ";
        cin >> check;
        if (check == '1') {
            bookSeat(seat);
        } else if (check == '2') {
            viewSeat(seat, row, col);
        }
        cout << "Do you want to continue? (y/n): ";
        cin >> check; 
    } while (check == 'y' || check == 'Y');

    return 0;
}