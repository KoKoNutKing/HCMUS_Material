#include "Time.h"
#include <ctime>

using namespace std;

Time::Time(int h, int m, int s) {
    sec = h*3600 + m*60 + s;

}

Time::Time(int s) {
    sec = s;
}

Time::Time() {
    sec = time(0);

}

Time::Time(const Time&t) {
    sec = t.sec;
}

void Time::getHMS() const {
    cout << sec / 3600 << ":"
        << (sec % 3600) / 60 << ":"
        << (sec % 60);
}

int Time::setHMS(int h, int m, int s) {
    sec = h*3600 + m * 60 + s;
    return sec;
}

int Time::getSec() const {
    return sec;
}

int Time::setSec(int s) {
    sec = s;
    return sec;
}

bool Time::operator<(const Time &t) const {
    return (sec < t.sec);
}

bool Time::operator>(const Time &t) const {
    return (sec > t.sec);
}

bool Time::operator==(const Time &t) const {
    return (sec == t.sec);
}

bool Time::operator>=(const Time &t) const {
    return (sec >= t.sec);
}

bool Time::operator<=(const Time &t) const {
    return (sec <= t.sec);
}

bool Time::operator!=(const Time &t) const {
    return (sec != t.sec);
}

Time Time::operator+(int num) const {
    return Time(sec + num);
}

Time& Time::operator+=(int num) {
    sec += num;
    return *this;
}

Time& Time::operator++() {
    return *this += 1;
}

Time Time::operator++(int) {
    Time t = *this;
    *this += 1;
    return t;
}

istream& operator>>(istream &is, Time &t) {
    int h, m, s;
    is >> h >> m >> s;
    t.setHMS(h,m,s);
    return is;
}

ostream& operator<<(ostream &os, const Time &t) {
    os << t.getSec() / 3600 << ":"
    << (t.getSec() % 3600) / 60 << ":"
    << (t.getSec() % 60);
    return os;
}
