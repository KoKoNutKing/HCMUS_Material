#pragma once

#include <iostream>

using namespace std; 

class Date {
    int day, month, year;

    public:
    Date(int y, int m, int d);
    Date(int y, int m);
    Date(int y);
    Date();
    ~Date();

    friend istream& operator>>(istream& is, Date& d);
    friend ostream& operator<<(ostream& os, const Date& d);

    Date Yesterday(int num = 1) const;
    Date Tomorrow(int num = 1) const;

    Date operator=(const Date &other);

    bool operator==(const Date &other) const;
    bool operator!=(const Date &other) const;
    bool operator<(const Date &other) const;
    bool operator>(const Date &other) const;
    bool operator<=(const Date &other) const;
    bool operator>=(const Date &other) const;

    Date operator+(const int num) const;
    Date operator+=(const int num);
    Date operator-(const int num) const;
    Date operator-=(const int num);

    Date operator++();
    Date operator++(int);
    Date operator--();
    Date operator--(int);

    operator int() const;
    operator long() const;


};