//your include statements here
#include <iostream>
#include "MyTime.h"

using namespace std;

int main() {
    MyTime t;
    t.input();

    MyTime t_increased = t;
    t_increased.increaseOneSecond();

    MyTime t_decreased = t;
    t_decreased.decreaseOneSecond();

    cout << "Increased by one second: ";
    t_increased.output();

    cout << "Decreased by one second: ";
    t_decreased.output();

    return 0;
}