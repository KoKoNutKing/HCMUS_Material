#pragma once

#include <iostream>
#include "ComplexCircuit.h"

class SeriesCircuit: public ComplexCircuit {


public:
    using ComplexCircuit::ComplexCircuit;
    double getRes();
    double getVal();
};