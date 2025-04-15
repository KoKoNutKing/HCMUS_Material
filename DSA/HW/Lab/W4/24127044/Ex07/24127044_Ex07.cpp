#include <iostream>

#include "merge.h"
#include "filehanlder.h"
#include "list.h"

using namespace std;

int main() {
    node* head = nullptr;
    binToList("10000n_LE.bin", head);

    std::cout << "Linked list: ";
    //printList(head);

    cout << "Number of comparisions: " << mergeSort(head, ascending) << endl;
    printList(head);

    return 0;
}