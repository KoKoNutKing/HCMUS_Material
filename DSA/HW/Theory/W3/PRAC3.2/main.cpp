#include <iostream>
#include "llist.h"

using namespace std;

int main() {
    node* head = nullptr;

    // Adding elements
    addTail(head, 1);
    addTail(head, 2);
    addTail(head, 3);
    addTail(head, 2);
    addTail(head, 1);
    
    cout << "Original list: ";
    printList(head);

    // Checking symmetry
    if (isSymmetric(head)) {
        cout << "The list is symmetric." << endl;
    } else {
        cout << "The list is not symmetric." << endl;
    }

    // Removing duplicates
    removeDup(head);
    cout << "After removing duplicates: ";
    printList(head);

    // Reversing the list
    reverse(head);
    cout << "Reversed list: ";
    printList(head);

    // Removing element at position 2 from tail
    removePosFromTail(head, 2);
    cout << "After removing 2nd element from the tail: ";
    printList(head);

    return 0;
}
