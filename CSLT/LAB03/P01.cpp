#include <iostream>

using namespace std;

struct timePoint {
    int hours;
    int mins;
    int secs;
};

void inputTime(timePoint& tP) {
    cout << "enter time: ";
    cin >> tP.hours;
    cin >> tP.mins;
    cin >> tP.secs;
}
void coutDifTime(timePoint& t1, timePoint& t2);

int main() {
    timePoint t1;
    timePoint t2;

    inputTime(t1);
    inputTime(t2);

    coutDifTime(t1, t2);
}

void coutDifTime(timePoint& t1, timePoint& t2) {
    int secDif = 0;
    secDif = (t2.hours - t1.hours)*3600 + (t2.mins - t1.mins)*60 + (t2.secs - t1.secs);
    cout << secDif / 3600 << ':';
    secDif = secDif % 3600;
    cout << secDif / 60 << ':';
    cout << secDif % 60;
}