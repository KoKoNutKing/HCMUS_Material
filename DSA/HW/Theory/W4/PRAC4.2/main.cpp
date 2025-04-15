#include <iostream>
#include <cstdlib>  
#include <ctime>   

#include "sort.h"

using namespace std;

int main() {
    srand(0); 

    int size = 10;
    int minVal = 1, maxVal = 100;
    int arr[size];
    for (int i = 0; i < size; i++) {
        int num = minVal + (rand() % (maxVal - minVal + 1));
        arr[i] = num;
    }
    
    //Test Array
    cout << "Array: ";
    printArr(arr, size);

    int* copyArr = new int[size];

    copy(arr, arr + size, copyArr);
    bubbleSort(arr, size, ascending);
    cout << "Bubble Sort: ";
    printArr(arr, size);
    cout << endl;

    copy(arr, arr + size, copyArr);
    selectionSort(arr, size, ascending);
    cout << "Selection  Sort: ";
    printArr(arr, size);
    cout << endl;
    
    copy(arr, arr + size, copyArr);
    insertionSort(arr, size, ascending);
    cout << "Insertion  Sort: ";
    printArr(arr, size);
    cout << endl;

    delete [] copyArr;

    return 0;
}
