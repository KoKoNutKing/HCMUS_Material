#pragma once

bool bigger(int a, int b);
bool smaller(int a, int b);
void heapify(int *arr, int n, int i, bool (*cmp)(int, int));

void heapSort(int *arr, int n, bool (*cmp)(int, int));