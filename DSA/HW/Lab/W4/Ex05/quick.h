#pragma once

bool ascending(int a, int b);

void partition(int* arr, int&i, int&j, int pivot, bool (*compare)(int, int));

void quickSortCore(int* arr, int l, int r, bool (*compare)(int, int));
int quickSort(int* arr, int l, int r, bool (*compare)(int, int));

void nonReQuickSortCore(int* arr, int l, int r, bool (*compare)(int, int));
int nonReQuickSort(int* arr, int l, int r, bool (*compare)(int, int));

void printArray(int arr[], int n);