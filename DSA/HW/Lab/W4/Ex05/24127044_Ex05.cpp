#include <iostream>
#include "quick.h"
#include "filehanlder.h"

using namespace std;

int main() {
    int* arr = nullptr, n = 0;
    //printBinaryFile("10000n_LE.bin");
    binToArr("10000n_LE.bin", arr, n);

    cout << "Original array: ";
    //printArray(arr, n);
    cout << quickSort(arr, 0, n - 1, ascending) << endl;
    //cout << nonReQuickSort(arr, 0, n - 1, ascending) << endl;

    cout << "Sorted array: ";
    //printArray(arr, n);
    


    return 0;
}