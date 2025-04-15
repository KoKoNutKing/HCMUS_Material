#include <iostream>
#include "func.h"

using namespace std;

int main() {
    int arr[] = {1, -2, 3, 4, -5, 3, 2, 7, -8, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Array elements: ";
    printArr(arr, n, 0);
    cout << endl;

    cout << "Array elements in reverse: ";
    printReArr(arr, n, 0);
    cout << endl;

    cout << "Sum of positive elements: " << sumPos(arr, 0, n - 1) << endl;

    cout << "Count of distinct elements: " << countDistinct(arr, n, 0) << endl;

    cout << "All elements are odd? " << (checkOdd(arr, n, 0) ? "Yes" : "No") << endl;

    cout << "Maximum element in array: " << maxArr(arr, 0, n - 1) << endl;

    return 0;
}
