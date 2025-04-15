#pragma once

struct node {
    int data;
    int h;
    node* left, *right;
};

int getHeight(node* n);
int getBalance(node* n);

int updateHeight(node* n);

node* rotateL(node *n);
node* rotateR(node *n);

node* reBal(node* n);

node* add(node* n, int data);
node* replace(node* n);
node* remove(node* n, int data);

node* removeEven(node* root);

void BFS(node* root);
void printTree(node* root, int space, int COUNT = 3);