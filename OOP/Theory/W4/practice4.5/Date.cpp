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

Date::Date(int d, int m, int y) {
    day = d;
    month = m;
    year = y;
}

Date::Date(int d) {
    for (int i = 1; i <= 12; i++) {
        if (daysInMonth(i, year) >= d) {
            month = i;
            day = d;
            break;
        } else {
            d -= daysInMonth(i, year);
        }
    }
    year = 2025;
}

Date::Date() {
    day = 13;
    month = 7;
    year = 2025;
}

Date::Date(const Date &d) {
    day = d.day;
    month = d.month;
    year = d.year;
}

Date::~Date() {}

void Date::setAbsDay(int d) {
    for (int i = 1; i <= 12; ++i) {
        if (daysInMonth(i, year) >= d) {
            day = d;
            month = i;
            break;
        } else {
            d -= daysInMonth(i, year);
        }
    }
}

int Date::getAbsDay() {
    int d = day;
    for (int i = 1; i < month; ++i) {
        d += daysInMonth(i, year);
    }
}

Date Date::prevDate() const {
    int d = day;
    int m = month;
    int y = year;

    d--;
    if (d == 0) {
        m--;
        if (m == 0) {
            y--;
            m = 12;
        }
        d = daysInMonth(m, y);
    }

    return Date(d, m, y);
}

Date Date::nextDate() const {
    int d = day;
    int m = month;
    int y = year;

    d++;
    if (d > daysInMonth(m, y)) {
        m++;
        if (m > 12) {
            y++;
            m = 1;
        }
        d = 1;
    }

    return Date(d, m, y);
}

