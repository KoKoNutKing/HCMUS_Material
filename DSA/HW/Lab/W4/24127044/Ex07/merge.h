#pragma once

#include "list.h"

bool ascending(int a, int b);

void splitList(node* h, node* &l, node* &r);
node* merge2List(node* h1, node* h2, bool (*compare)(int, int));
void mergeSortCore(node* &h, bool (*compare)(int, int));
int mergeSort(node* &h, bool (*compare)(int, int));