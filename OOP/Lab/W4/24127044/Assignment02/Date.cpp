#include <iostream>

#include "Date.h"

using namespace std;

bool isLeap(int year) {
    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) {
        return true;
    }
    return false;
}

int daysInMonth(int month, int year) {
    if (month == 2) {
        return isLeap(year) ? 29 : 28;
    } else if (month == 4 || month == 6 || month == 9 || month == 11) {
        return 30;
    } else {
        return 31;
    }
}

Date::Date(int y, int m, int d) {
    day = d;
    month = m;
    year = y;
}

Date::Date(int y, int m) {
    day = 1;
    month = m;
    year = y;
}

Date::Date(int y) {
    day = 1;
    month = 1;
    year = y;
}

Date::Date() {
    day = 2;
    month = 11;
    year = 2012;
}


Date::~Date() {}

istream& operator>>(istream& is, Date& d) {
    return is >> d.day >> d.month >> d.year;
}

ostream& operator<<(ostream& os, const Date& d) {
    return os << d.day << "/" << d.month << "/" << d.year << "\n";
}

Date Date::Yesterday(int num) const {
    int d = day;
    int m = month;
    int y = year;

    while (num > 0) {
        if (num >= d) {
            num -= d;
            m--;
            if (m == 0) {
                m = 12;
                y--;
            }
            d = daysInMonth(m,y);
        } else {
            d -= num;
            num = 0;
        }
    }

    return Date(y,m,d);
}

Date Date::Tomorrow(int num) const {
    int d = day;
    int m = month;
    int y = year;

    while (num > 0) {
        int days_left = daysInMonth(m, y) - d + 1;
        if (num >= days_left) {
            num -= days_left;
            m++;
            d = 1;
            if (m == 13) {
                m = 1;
                y++;
            }
        } else {
            d += num;
            num = 0;
        }
    }

    return Date(y,m,d);
}

Date Date::operator=(const Date &other) {
    day = other.day;
    month = other.month;
    year = other.year;
    return *this;
}

bool Date::operator==(const Date &other) const {
    if (year != other.year) return false;
    if (month != other.month) return false;
    if (day != other.day) return false;
    return true;
}

bool Date::operator!=(const Date &other) const {
    return !(*this == other);
}

bool Date::operator<(const Date &other) const {
    if (year < other.year) return true;
    if (year == other.year && month < other.month) return true;
    if (month == other.month && day < other.day) return true;
    return false;
}

bool Date::operator>(const Date &other) const {
    if (year > other.year) return true;
    if (year == other.year && month > other.month) return true;
    if (month == other.month && day > other.day) return true;
    return false;
}

bool Date::operator<=(const Date &other) const {
    return (*this == other) || (*this < other);

}

bool Date::operator>=(const Date &other) const {
    return (*this == other) || (*this > other);

}

Date Date::operator+(const int num) const {
    return Tomorrow(num);
}

Date Date::operator+=(const int num) { 
    return *this = Tomorrow(num);
}

Date Date::operator-(const int num) const {
    return Yesterday(num);
}

Date Date::operator-=(const int num) { 
    return *this = Yesterday(num);
}

Date Date::operator++() {
    return *this = Tomorrow(1);
}

Date Date::operator++(int) {
    Date temp = *this;
    *this = Tomorrow(1);
    return temp;
}

Date Date::operator--() {
    return *this = Yesterday(1);
}

Date Date::operator--(int) {
    Date temp = *this;
    *this = Yesterday(1);
    return temp;
}

Date::operator int() const {
    int res = day - 1;
    for (int i = 0; i < month; ++i) {
        res += daysInMonth(i, year);
    }
    return res;
}

Date::operator long() const {
    long res = (int)*this;
    for (int i = 1; i < year; ++i) {
        res += isLeap(year) ? 366 : 365;
    } 

    return res;
}