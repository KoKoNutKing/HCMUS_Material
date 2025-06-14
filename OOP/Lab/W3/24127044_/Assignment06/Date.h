#pragma once

#include <iostream>

using namespace std; 

class Date {
    int day, month, year;

    public:
    Date(int d = 0, int m = 0, int y = 0);
    ~Date();

    void input();
    void output();

    Date prevDate() const;
    Date nextDate() const;

};