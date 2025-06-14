//Start-You can add your include statements here
#include <iostream>
#include <fstream>
#include "Fraction.h"
#include "ArrayFraction.h"

using namespace std;
//End-You can add your include statements here

//Don't change this main function
int main() {
    try {
        ifstream fin("input.txt");
        int num;
        fin >> num;
        fin.ignore(100, '\n');

        ArrayFraction arr(num);
        arr.input(fin);

        ofstream fout("output.txt");
        fout << "Sum of fractions: ";
        arr.sumFractions().output(fout);
        fout << "\n";

        fout << "Max of fractions: ";
        arr.maxFractions().output(fout);
        fout << "\n";
        
        fout << "Min of fractions: ";
        arr.minFractions().output(fout);
        fout << "\n";

        arr.sortFractions();
        fout << "Sorted Fractions (Ascending): ";
        arr.output(fout);

        fin.close();
        fout.close();


    } catch (const exception& ex) {
        cerr << "\nError: " << ex.what() << endl;
    }

    return 0;
}
