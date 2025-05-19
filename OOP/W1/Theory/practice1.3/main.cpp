#include <iostream>

#include "fration.h"
#include "sort.h"

using namespace std;

int main() {
    Fraction arr[] = {
        {3, 4},
        {1, 2},
        {5, 6},
        {2, 3}
    };

    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Before sorting:\n";
    for (int i = 0; i < size; ++i) {
        output(arr[i]);
    }

    sort(arr, size, compare);

    cout << "\nAfter sorting:\n";
    for (int i = 0; i < size; ++i) {
        output(arr[i]);
    }

    return 0;
}