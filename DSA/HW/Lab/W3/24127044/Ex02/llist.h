#pragma once

struct node
{
    int data;
    node* next;
};

node* initNode(int value, node* pNext = nullptr);

int generateValue(int &min, int &max);

void addTail(node* &head, int data);

void printList(node* head);

void sortList(node* head);

node* mergeSortList(node* h1, node* h2);

void splitList(node *l0, node* &l1, node* &l2, int x);