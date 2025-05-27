#include "Array.h"

bool increase(int a, int b) {
    return (a <= b);
}

int main() {
    Array a;

    a.input();

    cout << "Original array: ";
    a.ouput();

    a.setSize(7);

    a.sort(increase);

    cout << "Sorted array: ";
    a.ouput();

    int value;
    cout << "Enter value to find: ";
    cin >> value;

    int index = a.find(value);
    if (index != -1)
        cout << "Value found at index: " << index << endl;
    else
        cout << "Value not found." << endl;

    return 0;
}
