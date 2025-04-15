#include <fstream>
#include <iostream>
#include <string>

#include "iofile.h"

using namespace std;

void txtToBin(const char txt[], const char bin[]) {
    fstream fout(bin,ios::out | ios::binary);
    fstream fin(txt, ios::in);
    if (!fin.is_open()) {
        return;
    }

    if (!fout.is_open()) {
        return;
    }



    int n;
    fin >> n;
    fout.write((char*) &n, sizeof(n));
    int a;
    char comma;
    while (fin >> a) {
        fout.write((char*) &a, sizeof(a));
        fin >> comma;
    }

    fin.close();
    fout.close();

}

void binToTxt(const char bin[], const char txt[]) {
    fstream fout(txt,ios::out);
    fstream fin(bin, ios::in | ios::binary);

    int n;
    fin.read((char*) &n, sizeof(n));
    fout << n << endl;

    int a;
    
    if (fin.read(reinterpret_cast<char*>(&a), sizeof(a))) {
    fout << a;  
    while (fin.read(reinterpret_cast<char*>(&a), sizeof(a))) {
        fout << "," << a;
    }
}
        
    fin.close();
    fout.close();

}

//this function is used to check
void printBinaryFile(const char bin[]) {
    std::ifstream fin(bin, std::ios::binary);


    int a;
    while (fin.read((char*) &a, sizeof(a))) {
        cout << a << " ";
    }

    fin.close();

}


