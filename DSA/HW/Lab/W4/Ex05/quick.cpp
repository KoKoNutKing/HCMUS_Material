#include <iostream>
#include "quick.h"
#include "stack.h"

using namespace std;

int cnt = 0;

bool ascending(int a, int b) {
    cnt++;
    return a < b; 
}

void partition(int* arr, int&i, int&j, int pivot, bool (*compare)(int, int)) {
    while (i <= j) {
        for (; compare(arr[i], pivot); ++i, ++cnt);
        for (; compare(pivot, arr[j]); --j, ++cnt);
        //cout << "i: " << i << ", j: " << j << endl;

        if (i <= j) {
            int tmp = arr[i];
            arr[i] = arr[j];
            arr[j] = tmp;

            ++i;
            --j;
        }
    }
    //printArray(arr, 6);
}

void quickSortCore(int* arr, int l, int r, bool (*compare)(int, int)) {
    if (l >= r) {
        return;
    }
    int pivot = arr[l];
    int i = l, j = r;
    partition(arr, i, j, pivot, compare);
    

    quickSortCore(arr, l, j, compare);
    quickSortCore(arr, i, r, compare);
}

void nonReQuickSortCore(int* arr, int l, int r, bool (*compare)(int, int)) {
    stack* s = init();
    push(s, l, r);

    while (!isEmpty(s)) {
        int left = s->top->l, right = s->top->r;

        pop(s);

        if (left >= right) continue;
        int i = left, j = right;
        partition(arr, i, j, arr[i], compare);

        push(s, left, j);
        push(s, i, right);
    }   
}

int quickSort(int* arr, int l, int r, bool (*compare)(int, int)) {
    cnt = 0;
    quickSortCore(arr, l, r, compare);
    return cnt;
}

int nonReQuickSort(int* arr, int l, int r, bool (*compare)(int, int)) {
    cnt = 0;
    nonReQuickSortCore(arr, l, r, compare);
    return cnt;
}




void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << "\n";
}