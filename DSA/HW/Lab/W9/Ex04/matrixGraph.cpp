#include <iostream>

#include "matrixGraph.h"

Queue::Queue() {
    h = t = nullptr;
}

void Queue::popHead() {
    if (!h || !h->next) {
        delete h;
        h = nullptr;
        t = nullptr;
    } else {
        Node* temp = h;
        h = h->next;
        delete temp;
    }
}

void Queue::pushTail(int n) {
    Node* newNode = new Node{n, nullptr};
    if (!h) {
        h = t = newNode;
    } else {
        t->next = newNode;
        t = newNode;       
    }
}


matrixGraph::matrixGraph(int num) {
    n = num;
    mat = new int*[n];
    mat[0] = new int[n*n];
    for (int i = 0; i < n; i++) {
        mat[i] = mat[0] + i*n;
        for (int j = 0; j < n; j++) {
            mat[i][j] = 0;
        }
    }

}

matrixGraph::~matrixGraph() {
    delete [] mat[0];
    delete [] mat;
}

void matrixGraph::bfs(int vertex) {
    bool visited[n] = {0};
    Queue *q = new Queue();
    visited[vertex] = 1;
    q->pushTail(vertex);

    while (q->h) {
        int cur = q->h->data;
        q->popHead();
        std::cout << cur << " ";
        for (int i = 0; i < n; i++) {
            if (!visited[i] && mat[cur][i] == 1) {
                visited[i] = 1;
                q->pushTail(i);
            }
        }
    }
}