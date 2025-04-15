#include <algorithm>
#include <iostream>

#include "sort.h"
#include "list.h"

using namespace std;

void printArr(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}


bool ascending(int a, int b) {
    return a < b; // Change to '>' for descending order
}

void bubbleSort(int* arr, int n, bool (*compare)(int, int)) {
    for (int i = 0; i < n - 1; i++) {
        bool swaped = 0;
        for (int j = 0; j < n - i - 1; j++) {
            if (compare(arr[j], arr[j + 1])) {
                swap(arr[j], arr[j + 1]);
                swaped = 1;
            }
        }

        if (!swaped) {
            break;
        }
    }
}

void selectionSort(int* arr, int n, bool (*compare)(int, int)) {
    for (int i = 0; i < n - 1; i++) {
        int minPos = i;
        for (int j = i + 1; j < n; j++) {
            if (compare(arr[minPos], arr[j])) {
                minPos = j;
            }
        }
        swap(arr[i], arr[minPos]);
    }
}

void insertionSort(int* arr, int n, bool (*compare)(int, int)) {
    for (int i = 1; i < n; i++) {
        int tmp = arr[i];
        for (int j = i - 1; j >= 0; j--) {
            if (compare(arr[j], tmp)) {
                swap(arr[j], arr[i]);
                i--;
            } else {
                break;
            }
        }
    }
}

//merge sort

int* merge2Arr(int * arr1, int *arr2, int size1, int size2, bool (*compare)(int, int)) {
    int* buf = new int[size1 + size2];
    int i = 0, i1 = 0, i2 = 0;
    for (;i1 < size1 && i2 < size2;) {
        buf[i++] = compare(arr1[i1], arr2[i2]) ? arr1[i1++] : arr2[i2++];
    }
    for (;i1 < size1; ) {
        buf[i++] = arr1[i1++];
    }
    for (;i2 < size2; ) {
        buf[i++] = arr2[i2++];
    }
    return buf;
}

void mergeSort(int* &arr, int size, bool (*compare)(int, int)) {
    if (size <= 1) {
        return;
    }
    int m = size / 2;
    int *arr1 = arr;
    int *arr2 = arr + m;

    mergeSort(arr1, m, compare);
    mergeSort(arr2, size - m, compare);

    int* buf = merge2Arr(arr1, arr2, m, size - m, compare);

    for (int i = 0; i < size; i++) {
        arr[i] = buf[i]; 
    }

    delete [] buf;
}


//quick sort
void partition(int* arr, int &i, int &j, int pivot, bool (*compare)(int, int)) {
    while (i <= j) {
        for (; compare(arr[i], pivot); i++);
        for (; compare(pivot, arr[j]); j--);

        if (i <= j) {
            swap(arr[i], arr[j]);
            i++;
            j--;
        }
    }
}

void quickSort(int *arr, int l, int r, bool (*compare)(int, int)) {
    if (l > r) {
        return;
    }

    int pivot = arr[l];
    int i = l, j = r;

    partition(arr, i, j, pivot, compare);
    quickSort(arr, l, j, compare);
    quickSort(arr, i, r, compare);

}
