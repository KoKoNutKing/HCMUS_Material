#pragma once
#include <iostream>

struct node {
    int data;
    bool red;
    node* left, * right, * parent;

    node(int data): data(data), red(true), left(nullptr), right(nullptr), parent(nullptr) {}
};

class RBT {
private:
    node* root;
    node* NIL;
    void rotateL(node* n);
    void rotateR(node* n);

    void replace(node* u, node* v);
    void fixRemove(node* n);

    int* countArr(int* arr, int n);
    int countDepth(node* root, int data, int depth);
    

    void reBal(node* n);

public: 
    RBT() {
        NIL = new node(0);
        NIL->red = 0;
        NIL->left = NIL->right = NIL;
        root = NIL;
    }

    node* getRoot() {
        return root;
    }

    void insert(int data);
    void remove(int data);
    void removeOdds(node* n);

    void printSearhCost(node* root, int *arr, int n);

    void BFS();
    void printTree(node* root, int space = 0, int COUNT = 3);
};