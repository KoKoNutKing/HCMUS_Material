#include <fstream>
#include <iostream>
#include <string>

#include "list.h"
#include "filehanlder.h"

using namespace std;


void binToList(const char bin[], node* &h) {
    std::ifstream fin(bin, ios::binary);
    if (!fin) {
        std::cerr << "Error opening file!" << std::endl;
        return;
    }
    int n;
    fin.read((char*)(&n), sizeof(int));

    int a;
    while (fin.read((char*)(&a), sizeof(int))) {
        addTail(h, a);
    }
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