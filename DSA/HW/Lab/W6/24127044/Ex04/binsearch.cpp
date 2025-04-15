#include <iostream>
#include <chrono>
#include <fstream>

#include "binsearch.h"

using namespace std;

int binSearch(int *arr, int n, int key) {
    int l = 0, r = n - 1;
    while (l <= r) {
        int m = (l + r) / 2;
        if (arr[m] == key) {
            return m;
        } else if (arr[m] > key) {
            r = m - 1;
        } else {
            l = m + 1;
        }
    }
    return -1;
}

void checkBinSearch(const char txt[], int *arr, int n, int* key, int nK) {
    ofstream fout(txt);
     if (!fout) {
        cerr << "Error opening file!" << endl;
        return;
    }

    for (int i = 0; i < nK; i++) {
        auto start = chrono::high_resolution_clock::now();
        int result = binSearch(arr, n, key[i]);
        auto end = chrono::high_resolution_clock::now();
        chrono::duration<double, milli> duration = end - start;
        int a = key[i];
        fout << a << " " << duration.count() << endl;

    }

    fout.close();
}