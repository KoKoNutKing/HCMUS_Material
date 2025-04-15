#pragma once

#include <iostream>

struct Node {
    int data;
    Node *next;
};

struct Queue {
    Node* h;
    Node* t;

    Queue();
    void popHead();
    void pushTail(int n);

};

struct matrixGraph {
    int n;
    int **mat;

    matrixGraph(int num);
    ~matrixGraph();

    void bfs(int vertex);

private:
    void bfs_Core();
};



