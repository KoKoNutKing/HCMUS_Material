#pragma once

#include "list.h"

int bubbleSort(int* arr, int n, bool (*compare)(int, int));

int bubbleSortList(node* head, bool (*compare)(int, int));

bool ascending(int a, int b);

bool descending(int a, int b);
