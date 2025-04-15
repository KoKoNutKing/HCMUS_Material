#include <iostream> 

#include "llist.h"

using namespace std;

int main() {
    int min = 5, max = 100;
    srand(time(NULL));
    int num1 = generateValue(min, max);
    int num2 = generateValue(min, max);

    node *l1 = nullptr;
    node *l2 = nullptr;

    int minVal = -1000, maxVal = 2000;
    
    for (int i = 0; i < num1; i++) {
        addTail(l1, generateValue(minVal, maxVal));
    }
    for (int i = 0; i < num2; i++) {
        addTail(l2, generateValue(minVal, maxVal));
    }
    printList(l1);
    sortList(l1);
    cout << "List 1: \n";
    printList(l1);

    sortList(l2);
    cout << "List 2: \n";
    printList(l2);

    node *l3 = mergeSortList(l1, l2);
    cout << "Merged List: \n";
    printList(l3);

    return 0;
}