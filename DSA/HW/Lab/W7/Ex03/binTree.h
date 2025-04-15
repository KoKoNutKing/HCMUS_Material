#pragma once

struct node {
    char c;
    int data;
    node* left, *right;
};

node* addTree(node* root, char c, int data);
//void printTree(node* &root, int i);

node* replace(node* n);
node* remove(node* n, int data);
node* removeOdds(node* n);

void inDFS(node* root);
