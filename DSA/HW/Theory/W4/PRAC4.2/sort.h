#pragma once

void printArr(int *arr, int size);

bool ascending(int a, int b);

void bubbleSort(int* arr, int n, bool (*compare)(int, int));
void selectionSort(int* arr, int n, bool (*compare)(int, int));
void insertionSort(int* arr, int n, bool (*compare)(int, int));

int* merge2Arr(int * arr1, int *arr2, int size1, int size2, bool (*compare)(int, int));
void mergeSort(int* &arr, int size, bool (*compare)(int, int));

void partition(int* arr, int &i, int &j, int pivot, bool (*compare)(int, int));
void quickSort(int *arr, int l, int r, bool (*compare)(int, int));