#pragma once

struct node {
    int data;
    node* next;
};

struct queue
{
    node* top;
    node* bot;
};

queue* init();

void push(queue* q, int data);

void pop(queue* q);

bool isEmpty(queue* q);

void clear(queue* q);

void print(queue* q);
