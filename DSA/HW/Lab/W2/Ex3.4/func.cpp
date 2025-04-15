#include <iostream>
#include "func.h"

using namespace std;

//1
void printArr(int *arr, int n, int i) {
    if (i == n) {
        return;
    }

    cout << arr[i] << " ";
    printArr(arr, n, i + 1);
}

//2
void printReArr(int *arr, int n, int i) {
    if (i == n) {
        return;
    }

    printReArr(arr, n, i + 1);
    cout << arr[i] << " ";
}

//3
int sumPos(int *arr, int l, int r) {
    if (l == r) {
        return (arr[l] > 0) ? arr[l] : 0;
    }
    int m = (l + r) / 2;
    int sum1 = sumPos(arr, l, m);
    int sum2 = sumPos(arr, m + 1, r);
    return sum1 + sum2;
}

//4
bool existLater(int *arr, int n, int i) {
    if (n - 1 <= i) return false;
    if (arr[i] == arr[n - 1]) return true;
    return existLater(arr, n - 1, i);
}

int countDistinct(int *arr, int n, int i) {
    if (i == n) {
        return 0;
    }
    if (existLater(arr, n, i)) {
        return countDistinct(arr, n, i + 1);
    } else {
        return 1 + countDistinct(arr, n, i + 1);
    }
}

//5
bool checkOdd(int *arr, int n, int i) {
    if (i == n) {
        return true;
    }
    if (arr[i] % 2 == 0) {
        return false;
    }
    return checkOdd(arr, n, i + 1);
}

//6
int maxArr(int *arr, int l, int r) {
    if (l == r) return arr[l];
    int m = (l + r) / 2;
    int max1 = maxArr(arr, l, m);
    int max2 = maxArr(arr, m + 1, r);
    return max(max1, max2);
}