#pragma once

#include <iostream>
#include "Node.h"

using namespace std;

class LinkedListQueue {
    Node *head;
    Node *tail;

    int capacity;
    int num;

    public:
    void init(int num);

    void printQueue();

    void enqueue(int data);
    void push(int data);
    
    int peek();

    bool isEmpty();
    bool isFull();
    
    int dequeue();

    void clear();

};