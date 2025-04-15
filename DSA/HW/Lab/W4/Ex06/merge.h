#pragma once

bool ascending(int a, int b);

void merge2Arr(int* arr, int* buf, int l, int m, int r, bool (*compare)(int, int));

void mergeSortCore(int* arr, int* buf, int l, int r, bool (*compare)(int, int));
int mergeSort(int* &arr, int l, int r, bool (*compare)(int, int));

void nonReMergeSortCore(int* arr, int * buf, int l, int r, bool (*compare)(int, int));
int nonReMergeSort(int* arr, int l, int r, bool (*compare)(int, int));

void printArray(int arr[], int n);