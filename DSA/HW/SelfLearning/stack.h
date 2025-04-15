#pragma once

struct node {
    int data;
    node* next;
};

struct stack
{
    node* top;
};

stack* init();

void push(stack* s, int data);
void pop(stack* s);

bool isEmpty(stack* s);
void clear(stack* s);

void print(stack* s);