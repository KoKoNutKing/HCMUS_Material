//Start-You can add your include statements here
#include <iostream>
#include <fstream>
#include "Point.h"
#include "ArrayPoint.h"

using namespace std;
//End-You can add your include statements here

//Don't change this main function
int main() {
    try {
        ifstream fin("input.txt");
        int num;
        fin >> num;

        ArrayPoint arr(num);
        arr.input(fin);

        ofstream fout("output.txt");
        fout << "Enter the coordinates of point P (x y): ";
        Point p;
        p.input(fin);
        p.output(fout);

        Point long_p = arr.longestPoint(p);
        fout << "\nThe point with the longest distance from P is: ";
        long_p.output(fout);

        fout << "\nThe distance is: ";
        fout << p.distanceTo(long_p);

        fin.close();
        fout.close();


    } catch (const exception& ex) {
        cerr << "\nError: " << ex.what() << endl;
    }

    return 0;
}
