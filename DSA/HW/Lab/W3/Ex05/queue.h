#pragma once

#include "folder.h"

struct node {
    folder* f;
    node* next;
};

struct queue
{
    node* top;
    node* bot;
};

queue* initQueue();

void push(queue* q, folder* f);

void pop(queue* q);

bool isEmpty(queue* q);

void clear(queue* q);

