#include "Array.h"

using namespace std;

int main() {
    Array<int> a1(5);
    cout << "a1: ";
    a1.print();

    int arr[] = {1, 2, 3, 4, 5};
    int size = sizeof(arr) / sizeof(arr[0]);
    Array<int> a2(arr, size);
    cout << "a2: ";
    a2.print();

    Array<int> a3 = a2;
    cout << "a3: ";
    a3.print();

    return 0;
}
