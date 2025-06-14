#include <iostream>
#include <iomanip>

#include "MyTime.h"

using namespace std;

MyTime::MyTime(int s, int m, int h) {
    sec = s;
    min = m;
    hour = h;
}

MyTime::~MyTime() {}

void MyTime::input() {
    cin >> hour >> min >> sec;
}

void MyTime::output() {
    cout << setw(2) << setfill('0') << hour << ":"
     << setw(2) << setfill('0') << min  << ":"
     << setw(2) << setfill('0') << sec  << "\n";
}

void MyTime::increaseOneSecond() {
    sec++;
    if (sec == 60) {
        min++;
        if (min == 60) {
            hour++;
            if (hour == 24) {
                hour = 0;
            }
            min = 0;
        }
        sec = 0;
    }
}

void MyTime::decreaseOneSecond() {
    sec--;
    if (sec == -1) {
        min--;
        if (min == -1) {
            hour--;
            if (hour == -1) {
                hour = 23;
            }
            min = 59;
        }
        sec = 59;
    }
}
