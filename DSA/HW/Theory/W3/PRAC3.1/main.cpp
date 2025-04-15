#include <iostream>
#include "dlist.h"

using namespace std;


int main() {
    dList *l = createList();

    // Test adding elements
    addHead(l, 10);
    addHead(l, 5);
    addTail(l, 20);
    addTail(l, 25);

    
    cout << "List after adding head and tail: \n";
    printHList(l);
    removePosition(l, 2);
    printHList(l);
    cout << endl;

    // Insert at position 2
    addPosition(l, 15, 4);

    cout << "List after adding 15 at position 2: \n";
    printHList(l);
    printTList(l);
    cout << endl;

    return 0;
}
