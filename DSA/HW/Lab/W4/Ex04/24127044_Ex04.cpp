#include <iostream>
#include <cstdlib>  
#include <ctime>   

#include "list.h"
#include "insertion.h"

using namespace std;

int main() {
    srand(0); 

    int size = 10;
    int minVal = 1, maxVal = 100;
    int arr[size];
    node* head = nullptr;

    genArrayandList(arr, head, size, minVal, maxVal);
    
    //Test Array
    cout << "Array: ";
    printArr(arr, size);

    cout << insertionSort(arr, size, ascending) << endl;
    cout << "Ascending Array: ";
    printArr(arr, size);

    cout << insertionSort(arr, size, descending) << endl;
    cout << "Descending Array: ";
    printArr(arr, size);

    cout << endl;


    // Test linked list
    cout << "Linked List: ";
    printList(head);

    cout << insertionSortList(head, ascending) << endl;
    cout << "Ascending Linked List: ";
    printList(head);

    cout << insertionSortList(head, descending) << endl;
    cout << "Descending Linked List: ";
    printList(head);


    return 0;
}
