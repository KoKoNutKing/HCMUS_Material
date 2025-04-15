#include <iostream>
#include "stack.h"

using namespace std;

int main() {
    stack* s = init();  // Initialize stack

    // Push elements
    push(s, 10);
    push(s, 20);
    push(s, 30);
    print(s);


    // Pop an element
    pop(s);
    print(s);

    // Clear stack
    cout << "Stack empty? " << (isEmpty(s) ? "Yes" : "No") << endl;
    clear(s);
    cout << "Stack empty? " << (isEmpty(s) ? "Yes" : "No") << endl;

    // Free allocated memory
    delete s;

    return 0;
}
