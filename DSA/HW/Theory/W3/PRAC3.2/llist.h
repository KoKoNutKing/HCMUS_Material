#pragma once

struct node
{
    int data;
    node* next;
};

node* initNode(int value, node* pNext = nullptr);

void addTail(node* &head, int data);
void addPosition(node* &head, int data, int pos);

void printList(node* head);

void reverse(node *&head);

void removeDup(node *&head);
void removePosFromTail(node *&head, int pos);

bool isSymmetric(node *head);
