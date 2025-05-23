#include <iostream>

#include "linkedListQueue.h"

using namespace std; 

int main() {
    LinkedListQueue q;
    init(q, 3); // it can hold up to 3 elements
    enqueue(q, 10);
    enqueue(q, 20);
    enqueue(q, 30);
    enqueue(q, 40); // This will be rejected...
    cout << "Peek: " << peek(q) << "\n"; // 10
    while (!isEmpty(q)) {
        cout << "Dequeued: " << dequeue(q) << "\n";
    }
    dequeue(q); // Alert for nothing more
    enqueue(q, 50);
    clear(q);
    cout << "Queue cleared. IsEmpty? " << (isEmpty(q) ? "Yes" : "No") << "\n";
    return 0;
}