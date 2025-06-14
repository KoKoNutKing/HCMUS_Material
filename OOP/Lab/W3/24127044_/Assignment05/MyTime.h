#pragma once

#include <iostream>

using namespace std; 

class MyTime {
    int sec, min, hour;

    public:
    MyTime(int s = 0, int m = 0, int h = 0);
    ~MyTime();

    void input();
    void output();

    void increaseOneSecond();
    void decreaseOneSecond();

};