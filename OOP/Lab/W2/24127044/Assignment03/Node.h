#pragma once

#include <iostream>

using namespace std;

struct Node {
    int data;
    Node* next;
    public:
    Node(int value) {
        data = value;
        next = nullptr;
    }
};