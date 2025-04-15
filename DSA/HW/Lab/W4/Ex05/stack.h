#pragma once

struct node {
    int l, r;
    node* next;
};

struct stack
{
    node* top;
};

stack* init();

void push(stack* s, int l, int r);
void pop(stack* s);

bool isEmpty(stack* s);
void clear(stack* s);
