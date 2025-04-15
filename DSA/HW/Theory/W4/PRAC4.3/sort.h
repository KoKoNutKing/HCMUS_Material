#pragma once

#include "list.h"

bool ascending(int a, int b);

void insertionSortList(node* &head, bool (*compare)(int, int));

void splitList(node* h, node* &l, node* &r);
node* merge2List(node* h1, node* h2, bool (*compare)(int, int));
void mergeSortList(node* &h, bool (*compare)(int, int));