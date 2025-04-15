#include <iostream>

#include "heap.h"
#include "filehanlder.h"

using namespace std;

void printArr(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

}

int main() {
    int *arr, n = 0;
    binToArr("data_heap_arr.bin", arr, n);
    
    heapSort(arr, n, bigger);
    arrToTxt(arr, n, "data_heap_arr.txt");

    return 0;
}