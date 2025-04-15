#pragma once

struct node {
    int data;
    node* left, *right;
};

void addTree(node* &root, int data);
//void printTree(node* &root, int i);

void sumLevels(node* root);
void minMaxLevels(node* root);

node* findNode(node* root, int data);
node* findPredecessor(node* root, node* key);
node* findSuccessor(node* root, node* key);

node* replace(node* n);
node* remove(node* n, int data);
node* removeOdds(node* n);

void preDFS(node* root);
void inDFS(node* root);
void BFS(node* root); 

node* findMin(node* root);
node* findMax(node* root);
void printMinMax(node* root, int min, int max);
void printMinMaxCover(node* root);