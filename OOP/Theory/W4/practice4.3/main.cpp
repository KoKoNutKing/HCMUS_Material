#include "Array.h"

using namespace std;

int main() {
    int data[] = {1, 2, 3, 4, 5};

    Array<int> a1(data, 5);   // Constructor from array
    Array<int> a2;            // Default constructor
    a2 = a1;                  // Assignment operator
    cin >> a2;
    cout << a2 << endl;

    a2[0] = 10;               // Subscript operator

    int* ptr = a2;            // Type-cast to int*
    ptr[1] = 20;

    cout << a1 << endl;
    cout << a2 << endl;

    return 0;
}
