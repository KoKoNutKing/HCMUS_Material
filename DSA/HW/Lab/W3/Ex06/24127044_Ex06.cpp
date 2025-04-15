#include <iostream>
#include "hanoi.h"
#include "stack.h"

using namespace std;

int main() {
    int n;
    cout << "Enter number of disks: ";
    cin >> n;

    cout << "Recursive Hanoi Solution:\n";
    hanoi(n, 'A', 'B', 'C');

    cout << "\nNon-Recursive Hanoi Solution:\n";
    nonRecursionHanoi(n, 'A', 'B', 'C');

    return 0;
}
