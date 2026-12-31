#include "ParallelCircuit.h"

double ParallelCircuit::getRes() {
    double res = 0;
    for (int i = 0; i < circuits.size(); ++i) {
        res += 1 / (circuits[i]->getRes());
    }
    return 1 / res;
}

double ParallelCircuit::getVal() {
    double val = 0;
    for (int i = 0; i < circuits.size(); ++i) {
        val += circuits[i]->getVal();
    }
    return val*1.01;
}