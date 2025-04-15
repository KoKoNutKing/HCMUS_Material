#include <iostream>
#include "stack.h"

using namespace std;

stack* init() {
    stack* s = new stack();
    s->top = nullptr;
    return s;
}

void push(stack* s, int data, char a, char b, char c) {
    s->top = new node{data, a, b, c, s->top};
}

void pop(stack* s) {
    if (s->top == nullptr) {
        return;
    }

    node* temp = s->top;
    s->top = s->top->next;
    delete temp;
}

bool isEmpty(stack* s) {
    return (!s->top);
}

void clear(stack* s) {
    for (;s->top;) {
        pop(s);
    }
}
