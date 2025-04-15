#include <iostream> 

#include "llist.h"

using namespace std;

int main() {
    int min = 10, max = 100;
    srand(time(NULL));
    int n = generateValue(min, max);

    node *l0 = nullptr;

    int minVal = -50, maxVal = 50;

    for (int i = 0; i < n; i++) {
        addTail(l0, generateValue(minVal, maxVal));
    }

    cout << "Base List: \n";
    printList(l0);
    
    int minX = -10, maxX = 10;
    int x = generateValue(minX, maxX);

    cout << "x: " << x << endl;

    node *l1, *l2;
    splitList(l0, l1, l2, x);

    cout << "Smaller List: \n";
    printList(l1);
    cout << "Larger List: \n";
    printList(l2);


    return 0;
}