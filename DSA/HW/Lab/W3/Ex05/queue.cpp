#include <iostream>

#include "queue.h"

using namespace std;

queue* initQueue() {
    queue* q = new queue;
    q->top = nullptr;
    q->bot = nullptr;
    return q;
}

void push(queue* q, folder* f) {
    if (!q->top) {
        q->top = q->bot = new node{f, nullptr};
        return;
    }

    q->bot->next = new node{f, nullptr};
    q->bot = q->bot->next;
}

void pop(queue* q) {
    if (!q->top) {
        return;
    }

    node* tmp = q->top;
    q->top = q->top->next;
    delete tmp;
}

bool isEmpty(queue* q) {
    return (!q->top);
}

void clear(queue* q) {
    for (; q->top; ) {
        pop(q);
    }
    q->bot = q->top;
}


