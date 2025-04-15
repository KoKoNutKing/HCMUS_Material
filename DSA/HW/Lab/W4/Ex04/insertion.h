#pragma once 

#include "list.h"

int insertionSort(int* arr, int n, bool (*compare)(int, int));

int insertionSortList(node* &head, bool (*compare)(int, int));

bool ascending(int a, int b);

bool descending(int a, int b);