#include <iostream>
#include "queue.h"

using namespace std;

int main() {
    queue* q = init();

    push(q, 10);
    push(q, 20);
    push(q, 30);
    push(q, 40);

    cout << "Queue elements: " << endl;
    print(q);

    cout << "Popping one element..." << endl;
    pop(q);
    print(q);

    cout << "Is queue empty? " << (isEmpty(q) ? "Yes" : "No") << endl;

    cout << "Clearing queue..." << endl;
    clear(q);
    print(q);

    cout << "Is queue empty? " << (isEmpty(q) ? "Yes" : "No") << endl;

    delete q; 
    return 0;
}
