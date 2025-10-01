#include <iostream>
#include <fstream>
#include <sstream>
#include <stack>

#include "Circuit.h"
#include "ComplexCircuit.h"
#include "SimpleCircuit.h"
#include "SeriesCircuit.h"
#include "ParallelCircuit.h"

using namespace std;

void read() {
    ifstream fin("data.txt");
    if (!fin) {
        return ;
    }
    stack<string> s;
    string line;
    while (getline(fin, line)) {
        stringstream ss(line);
        string type;
        string code;
        ss >> type >> code;
        

        // int value;
        // char comma;
        // while (ss >> value) {
        //     cout << key << ":" << value << endl;
        //     ss >> comma;
        // }
    }

}


int main() {
    Circuit *c = new SimpleCircuit(10,10);
    SeriesCircuit *c2 = new SeriesCircuit();
    SeriesCircuit *c1 = new SeriesCircuit();
    cin >> *c2;
    cout << *c2;

    // c1->addCircuit(c);
    // cout << c1->getRes();
    // read();


}