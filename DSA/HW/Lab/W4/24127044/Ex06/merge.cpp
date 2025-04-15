#include <iostream>
#include "merge.h"
#include "stack.h"

using namespace std;

int cnt = 0;

bool ascending(int a, int b) {
    cnt++;
    return a < b; 
}

void merge2Arr(int* arr, int* buf, int l, int m, int r, bool (*compare)(int, int)) {
    //aray - >buf
    int i = l, j = m + 1, k = l;

    while (i <= m && j <= r) {
        buf[k++] = compare(arr[i], arr[j]) ? arr[i++] : arr[j++];
    }
    
    while (i <= m) {
        buf[k++] = arr[i++];
    }

    while (j <= r) {
        buf[k++] = arr[j++];
    }

    for (int x = l; x <= r; x++) {
        arr[x] = buf[x];
    }

} 

void mergeSortCore(int* arr, int* buf, int l, int r, bool (*compare)(int, int)) {
    if (l >= r) {
        return;
    }

    int m = (l + r)/ 2;
    mergeSortCore(arr, buf, l, m, compare);
    mergeSortCore(arr, buf, m + 1, r, compare);

    merge2Arr(arr, buf, l, m, r, compare);

}

int mergeSort(int*& arr, int l, int r, bool (*compare)(int, int)) {
    cnt = 0; 
    int* buf = new int[r + 1];

    mergeSortCore(arr, buf, l, r, compare);
    
    delete[] buf; 
    return cnt; 
}



void nonReMergeSortCore(int* arr, int * buf, int l, int r, bool (*compare)(int, int)) {
    stack* s = init();
    push(s, l, r);

    while (!isEmpty(s)) {
        int left = s->top->l, right = s->top->r;
        pop(s);

        if (left >= right) continue;
        int mid = (left + right) / 2;
        

        push(s, left, mid);
        push(s, mid + 1, right);

        merge2Arr(arr, buf, left, mid, right, compare);

    }   
}

int nonReMergeSort(int* arr, int l, int r, bool (*compare)(int, int)) {
    cnt = 0; 
    int* buf = new int[r + 1];

    mergeSortCore(arr, buf, l, r, compare);
    
    delete[] buf; 
    return cnt; 
}




void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << "\n";
}