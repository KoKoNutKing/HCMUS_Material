#pragma once

#include <iostream>

using namespace std; 

class Date {
    int day, month, year;

    public:
    Date(int d, int m, int y);
    Date(int d);
    Date(const Date &d);
    Date();
    ~Date();

    void setAbsDay(int d);
    int getAbsDay();

    Date prevDate() const;
    Date nextDate() const;

};