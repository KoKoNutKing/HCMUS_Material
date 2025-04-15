#pragma once

struct node {
    int data;
    node* prev;
    node* next;
};

struct dList {
    node *h;
    node *t;
};

node* createNode(int data, node* prev = nullptr, node* next = nullptr);
dList* createList(node* h = nullptr, node* t = nullptr);

void printHList(dList *l);
void printTList(dList *l);

node* searchPos(dList *l, int pos);
node* searchData(dList *l, int data);

void addHead(dList *l, int data);
void addTail(dList *l, int data);
void addPosition(dList *l, int data, int pos);

void removeHead(dList *l);
void removeTail(dList *l);
void removePosition(dList *l, int pos);