#include <iostream>

#include "LinkedListQueue.h"

using namespace std;

void LinkedListQueue::init(int num) {
    head = tail = nullptr;
    capacity = num;
    num = 0;
}

void LinkedListQueue::printQueue() {
    Node* p = head;
    for (; p; p = p->next) {
        cout << p->data << "->";
    }
    cout << endl;
}

void LinkedListQueue::enqueue(int data) {
    if (num == capacity) {
        return;
    }

    Node *node = new Node(data);
    if (head == nullptr) {
        head = tail = node;
    } else {
        tail->next = node;
        tail = node;
    }

    num++;
}

void LinkedListQueue::push(int data) {
    enqueue(data);
}

int LinkedListQueue::peek() {
    return head->data;
}

bool LinkedListQueue::isEmpty() {
    return (!head);
}

bool LinkedListQueue::isFull() {
    return (num == capacity);
}

int LinkedListQueue::dequeue() {
    if (isEmpty()) {
        cout << "nothing \n";
        return -1;
    }
    Node *node = head;
    int data = node->data;
    head = head->next;

    if (head == nullptr) {
        tail = nullptr;
    }

    delete node;
    num--;
    return data;
}

void LinkedListQueue::clear() {
    while (!isEmpty()) {
        dequeue();
    }
}