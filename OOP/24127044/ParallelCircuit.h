#pragma once

#include <iostream>
#include "ComplexCircuit.h"

class ParallelCircuit: public ComplexCircuit {


public:
    using ComplexCircuit::ComplexCircuit;
    double getRes();
    double getVal();
};