#include <iostream>
#include <cstdlib>  
#include <ctime>   

#include "list.h"
#include "sort.h"

using namespace std;

int main() {
    srand(0); 

    int size = 10;
    int minVal = 1, maxVal = 100;
    int arr[size];
    node* head = nullptr;

    genArrayandList(arr, head, size, minVal, maxVal);
    
    // Test linked list
    cout << "Linked List: ";
    printList(head);

    insertionSortList(head, ascending);
    cout << "Insertion List: ";
    printList(head);

    mergeSortList(head, ascending);
    cout << "Descending Linked List: ";
    printList(head);


    return 0;
}
