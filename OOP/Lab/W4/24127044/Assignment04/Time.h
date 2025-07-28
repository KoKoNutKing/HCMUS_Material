#pragma once

#include <iostream>

using namespace std;

class Time {
    int sec;

    public:
    Time(int h, int m, int s);
    Time(int s);
    Time();
    Time(const Time &t);

    void getHMS() const;
    int setHMS(int h, int m, int s);

    int getSec() const;
    int setSec(int s);

    bool operator<(const Time &t) const;
    bool operator>(const Time &t) const;
    bool operator==(const Time &t) const;
    bool operator>=(const Time &t) const;
    bool operator<=(const Time &t) const;
    bool operator!=(const Time &t) const;

    Time operator+(int num) const;
    Time& operator+=(int num);
    Time& operator++();
    Time operator++(int);

    friend istream& operator>>(istream &is, Time &t);
    friend ostream& operator<<(ostream &os,const Time &t);
};