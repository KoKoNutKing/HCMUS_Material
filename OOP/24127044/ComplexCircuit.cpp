#include "ComplexCircuit.h"
#include "SimpleCircuit.h"
#include "SeriesCircuit.h"
#include "ParallelCircuit.h"

#include <string>

ComplexCircuit::ComplexCircuit() {
    circuits = {};
}

ComplexCircuit::ComplexCircuit(double value, double resistance) {
    this->value = value;
    this->resistance = resistance;
}

ComplexCircuit::ComplexCircuit(vector<Circuit*> c) {
    for (int i = 0; i < c.size(); ++i) {
        circuits[i] = c[i];
    }
}

void ComplexCircuit::addCircuit(Circuit *c) {
    circuits.push_back(c);
}

istream& operator>>(istream& is, ComplexCircuit& cc) {
    cout << "Circuit (val/ res)";
    is >> cc.value >> cc.resistance;

    string type;
    for (;type != "end";) {
        cout << "Type: ";
        cin >> type;
        if (type == "Simple") {
            SimpleCircuit *sc = new SimpleCircuit;
            sc = new SimpleCircuit;
            cin >> *sc;
            cc.circuits.push_back(sc);
        } else if (type == "Series") {
            SeriesCircuit *sc = new SeriesCircuit;
            sc = new SeriesCircuit;
            cin >> *sc;
            cc.circuits.push_back(sc);
        } else if (type == "Parallel") {
            ParallelCircuit *ps = new ParallelCircuit;
            cin >> *ps;
            cc.circuits.push_back(ps);
        }
    }
    return is;
}

ostream& operator<<(ostream& os, ComplexCircuit& cc) {
    os << cc.getVal() << " " << cc.getRes() << "\n";
    for (int i = 0; i < cc.circuits.size(); ++i) {
        os << cc.circuits[i] << "\n";
    }
    return os;
}