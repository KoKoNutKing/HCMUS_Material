#pragma once

#include <iostream>
#include <vector>

#include "Circuit.h"

using namespace std;

class ComplexCircuit: public Circuit {
protected:
    vector<Circuit*> circuits;

public:
    ComplexCircuit();
    ComplexCircuit(double value, double resistance);
    ComplexCircuit(vector<Circuit*> c);
    void addCircuit(Circuit *c);

    friend istream& operator>>(istream& is, ComplexCircuit& cc);
    friend ostream& operator<<(ostream& os, ComplexCircuit& cc);
};