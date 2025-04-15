#include <iostream>

#include "heap.h"

using namespace std;

bool bigger(int a, int b) {
    return a < b;
}

bool smaller(int a, int b) {
    return a > b;
}

void heapify(int *arr, int n, int i, bool (*cmp)(int, int)) {
    int child = i * 2 + 1;
    if (child < n) {
        if (child + 1 < n && cmp(arr[child], arr[child + 1])) {
            child = child + 1;
        }

        if (cmp(arr[i], arr[child])) {
            swap(arr[child], arr[i]);
            heapify(arr, n, child, cmp);
        }
    }
}

void heapSort(int *arr, int n, bool (*cmp)(int, int)) {
    //build heap
    for (int i = n / 2 - 1; i >= 0; i--) {
        heapify(arr, n, i, cmp);
    }

    for (int i = n - 1; i > 0; i--) {
        swap(arr[0], arr[i]);
        heapify(arr, i, 0, cmp);
    }

}