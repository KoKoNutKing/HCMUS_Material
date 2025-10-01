#pragma once

#include <iostream>

using namespace std;

class Circuit {
protected:
    double value;
    double resistance;
public:
    virtual double getRes() = 0;
    virtual double getVal() = 0;


};