#pragma once

struct node
{
    int data;
    node* next;
};

int genValue(int &min, int &max);

void printArr(int *arr, int size);

void genArrayandList(int* arr, node* &h, int size, int minVal, int maxVal);

//linked list thing
node* initNode(int value, node* pNext = nullptr);

int generateValue(int &min, int &max);

void addTail(node* &head, int data);

void printList(node* head);
