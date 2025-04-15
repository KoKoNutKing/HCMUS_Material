#include <iostream>
#include <vector>

#include "radix.h"

using namespace std;

void radixSortCore(vector<long long> &arr, int exp) {
    int n = arr.size();
    vector<long long> output(n);
    vector<int> count(10, 0);

    for (int i = 0; i < n; i++) {
        int index = (arr[i] / exp) % 10;
        count[index]++;
    }

    for (int i = 1; i < 10; i++) {
        count[i] += count[i - 1];
    }
    for (int i = n - 1; i >= 0; i--) {
        int index = (arr[i] / exp) % 10;
        output[--count[index]] = arr[i];
        
    }
    arr = output;
    
}

void radixSort(vector<long long> &arr) {
    long long exp = 1;
    long long highest = findMax(arr);
    while (highest / exp > 0) {
        radixSortCore(arr, exp);
        exp *= 10;
    }
}

long long findMax(vector<long long> &arr) {
    long long m = -1;
    for (int i = 0; i < arr.size(); ++i) {
        if (arr[i] > m) {
            m = arr[i];
        }
    }

    return m;
}