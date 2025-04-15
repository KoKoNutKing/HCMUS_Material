#pragma once
    
struct node {
    int data;
    node* left, *right;
};

node* next(node* n, int data);
node* find(node* n, int data);
node* add(node* &n, int data);

node* replace(node* n);
node* remove(node* &n, int data);

void preDFS(node* root);
void inDFS(node* root);
void postDFS(node* root);
void BFS(node* root);

node* arrToTree(int* arr, const int &n);
void treeToArr(node* root, int* arr, int &n);