#include <iostream>

#include "interposearch.h"
#include "filehanlder.h"

using namespace std;

int main() {
    const char * fin = "100000nSorted(LE).bin";
    int *arr, n;
    binToArr(fin, arr, n);

    int test[4] = {1511, 4979495, 9999843, 5503353};
    const char * fout = "ResultIS.txt";
    checkInterpoSearch(fout, arr, n, test, 4);
    return 0;
}