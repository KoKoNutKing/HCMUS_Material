#include <iostream>
#include "hanoi.h"
#include "stack.h"

using namespace std;

void hanoi(int n, char a, char b, char c) {
    if (n == 1) {
        cout << "Move disk " << 1 << " from " << a << " to " << c << endl;
        return;
    }

    hanoi(n - 1, a, c, b);
    cout << "Move disk " << n << " from " << a << " to " << c << endl;
    hanoi(n - 1, b, a, c);
}

void nonRecursionHanoi(int n, char a, char b, char c) {
    stack* s = init();
    push(s, n, a, b, c);

    for (; !isEmpty(s); ) {
        int n = s->top->n;
        char a = s->top->a, b = s->top->b, c = s->top->c;
        pop(s);

        if (n == 1) {
            cout << "Move from " << a << " to " << c << endl;
        } else {
            push(s, n - 1, b, a, c);
            push(s, 1, a, b, c); // print this n
            push(s, n - 1, a, c, b);
        }

    }

}


    