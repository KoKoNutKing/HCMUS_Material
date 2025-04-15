#include <iostream>
#include <cstdlib>  // For rand() and srand()
#include <ctime>    // For time()

#include "list.h"
#include "selection.h"

using namespace std;

int main() {
    srand(time(0));  // Seed for randomness

    // Test array generation
    int size = 10;
    int minVal = 1, maxVal = 100;
    int arr[size];
    node* head = nullptr;

    genArrayandList(arr, head, size, minVal, maxVal);    cout << "Array: ";
    printArr(arr, size);

    cout << selectionSort(arr, size, ascending) << endl;
    cout << "Ascending Array: ";
    printArr(arr, size);

    cout << selectionSort(arr, size, descending) << endl;
    cout << "Descending Array: ";
    printArr(arr, size);

    cout << endl;


    // Test linked list generation
    cout << "Linked List: ";
    printList(head);

    cout << selectionSortList(head, ascending) << endl;
    cout << "Ascending Linked List: ";
    printList(head);

    cout << selectionSortList(head, descending) << endl;
    cout << "Descending Linked List: ";
    printList(head);


    return 0;
}
