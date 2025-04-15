#pragma once 

#include "list.h"

int selectionSort(int* arr, int n, bool (*compare)(int, int));

int selectionSortList(node* head, bool (*compare)(int, int));

bool ascending(int a, int b);

bool descending(int a, int b);