#include <fstream>
#include <iostream>
#include <string>

#include "filehanlder.h"

using namespace std;


void binToArr(const char bin[], int* &arr, int &n) {
    std::ifstream fin(bin, ios::binary);
    if (!fin) {
        std::cerr << "Error opening file!" << std::endl;
        return;
    }

    fin.seekg(0, ios::end);
    long long posEnd = fin.tellg();

    n = posEnd / sizeof(int);

    fin.seekg(0, ios::beg);

    arr = new int[n];

    fin.read((char*)(arr), n * sizeof(int));
    if (!fin) {
        std::cerr << "Error reading file!" << std::endl;
        return;
    }

    fin.close();
}

void printBinaryFile(const char bin[]) {
    std::ifstream fin(bin, std::ios::binary);

    int a;
    while (fin.read((char*) &a, sizeof(a))) {
        cout << a << " ";
    }

    fin.close();

}

void arrToTxt(int * arr, int n, const char txt[]) {
    ofstream fout(txt);
    
    for (int i = 0; i < n; i++) {
        fout << arr[i] << " ";
    }
}