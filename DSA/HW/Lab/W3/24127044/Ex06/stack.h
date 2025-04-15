#pragma once

struct node {
    int n;
    char a, b, c;
    node* next;
};

struct stack
{
    node* top;
};

stack* init();

void push(stack* s, int data, char a, char b, char c) ;
void pop(stack* s);

bool isEmpty(stack* s);
void clear(stack* s);
