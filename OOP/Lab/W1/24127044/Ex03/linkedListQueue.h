#pragma once

#include <iostream>

#include "node.h"

using namespace std;

struct LinkedListQueue {
    Node *head;
    Node *tail;
    int capacity;
    int num;
};

void init(LinkedListQueue &q, int num) {
    q.head = q.tail = nullptr;
    q.capacity = num;
    q.num = 0;
}

void enqueue(LinkedListQueue &q, int data) {
    if (q.num == q.capacity) {
        return;
    }

    Node *node = new Node{data, nullptr};
    if (q.head == nullptr) {
        q.head = q.tail = node;
    } else {
        q.tail->next = node;
        q.tail = node;
    }

    q.num++;
}

int peek(LinkedListQueue q) {
    return q.head->data;
}

bool isEmpty(LinkedListQueue q) {
    return (!q.head);
}

int dequeue(LinkedListQueue &q) {
    if (isEmpty(q)) {
        cout << "nothing \n";
        return -1;
    }
    Node *node = q.head;
    int data = node->data;
    q.head = q.head->next;

    if (q.head == nullptr) {
        q.tail = nullptr;
    }

    delete node;
    q.num--;
    return data;
}

void clear(LinkedListQueue &q) {
    while (!isEmpty(q)) {
        dequeue(q);
    }
}

