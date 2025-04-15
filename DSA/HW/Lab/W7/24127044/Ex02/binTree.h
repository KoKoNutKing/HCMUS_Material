#pragma once

struct node {
    int data;
    node* left, *right;
};

void addTree(node* &root, int data);
//void printTree(node* &root, int i);

int* countArr(int* arr, int n);
int countDepth(node* root, int data, int depth = 1);
void printSearhCost(node* root, int *arr, int n);