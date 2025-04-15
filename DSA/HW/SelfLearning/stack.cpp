#include <iostream>
#include "stack.h"

using namespace std;

stack* init() {
    stack* s = new stack();
    s->top = nullptr;
    return s;
}

void push(stack* s, int data) {
    s->top = new node{data, s->top};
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

void print(stack* s) {
    for (node* cur = s->top; cur; cur = cur->next) {
        cout << cur->data << " ";
    }
    cout << endl;
}