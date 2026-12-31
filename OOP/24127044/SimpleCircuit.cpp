#include "SimpleCircuit.h"

SimpleCircuit::SimpleCircuit() {
    value = 0;
    resistance = 0;
}

SimpleCircuit::SimpleCircuit(double value, double resistance) {
    this->value = value;
    this->resistance = resistance;
}

double SimpleCircuit::getRes() {
    return resistance;
}

double SimpleCircuit::getVal() {
    return value;
}

istream& operator>>(istream& is, SimpleCircuit& sc) {
    cout << "Simple (val/ res)";
    is >> sc.value >> sc.resistance;
    return is;
}

ostream& operator<<(ostream& os, SimpleCircuit& sc) {
    os << "Value: " << sc.getVal() << "\n";
    os << "Resistance: " << sc.getRes() << "\n";
    return os;
}