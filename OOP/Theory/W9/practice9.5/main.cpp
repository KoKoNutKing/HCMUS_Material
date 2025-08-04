#include <iostream>

#include "Cinema.h"
#include "VIPCinema.h"
#include "StandardCinema.h"

using namespace std;

int main() {
    VIPCinema v1(10,10,true);
    StandardCinema s1(10,10);

    v1.book_seat(4,1);
    v1.book_seat(4,2);
    cout << v1.cal_total() << endl;

    s1.book_seat(4,1);
    s1.book_seat(4,1);
    cout << s1.cal_total() << endl;
}