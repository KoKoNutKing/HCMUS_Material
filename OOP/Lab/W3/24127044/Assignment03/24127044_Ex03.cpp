//Start-You can add your include statements here
#include <iostream>
#include <fstream>

#include "ArrayTriangle.h"

using namespace std;
//End-You can add your include statements here

//Don't change this main function
int main() {
    try {
        ifstream fin("input.txt");

        ArrayTriangle arr;
        arr.input(fin);

        ofstream fout("output.txt");
        arr.checkArrayTriangles(fout);
        fin.close();
        fout.close();


    } catch (const exception& ex) {
        cerr << "\nError: " << ex.what() << endl;
    }

    return 0;
}
