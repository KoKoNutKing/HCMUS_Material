#include "SeriesCircuit.h"

double SeriesCircuit::getRes() {
    double res = 0;
    for (int i = 0; i < circuits.size(); ++i) {
        res += circuits[i]->getRes();
    }
    return res;
}

double SeriesCircuit::getVal() {
    double val = 0;
    for (int i = 0; i < circuits.size(); ++i) {
        val += circuits[i]->getVal();
    }
    return val;
}