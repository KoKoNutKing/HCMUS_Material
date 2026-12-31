#pragma once

#include <iostream>
#include "Circuit.h"

using namespace std;

class SimpleCircuit: public Circuit {


public:
    SimpleCircuit();
    SimpleCircuit(double value, double resistance);

    double getRes();
    double getVal();

    friend istream& operator>>(istream& is, SimpleCircuit& sc);
    friend ostream& operator<<(ostream& os, SimpleCircuit& sc);
};