//Start-You can add your include statements here
#include <iostream>
#include "LinkedListQueue.h"

using namespace std;
//End-You can add your include statements here

//Don't change this main function
int main() {
    LinkedListQueue q;
    q.init(3); // Set capacity to 3

    try {
        q.enqueue(10);
        q.enqueue(20);
        q.push(30); // using alias

        q.printQueue();

        cout << "Peek front: " << q.peek() << "\n";

        cout << "Dequeue: " << q.dequeue() << "\n";
        q.printQueue();

        cout << "Is empty? " << (q.isEmpty() ? "Yes" : "No") << "\n";
        cout << "Is full? " << (q.isFull() ? "Yes" : "No") << "\n";

        q.clear();
        cout << "After clearing:\n";
        q.printQueue();
        cout << "Is empty? " << (q.isEmpty() ? "Yes" : "No") << "\n";

    } catch (const exception& e) {
        cerr << "Error: " << e.what() << endl;
    }

    return 0;
}