#include <iostream>
#include <cstring>
#include <string>

void printArr(int *arr, int n) {
    for (int i = 0; i < n; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

void bubbleSort(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        bool swapped = 0;
        for (int j = 0; j < n - i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                std::swap(arr[j], arr[j + 1]);
                swapped = 1;
            }
        }
        if (!swapped) {
            return;
        }
    }
}

void selectionSort(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = arr[i];
        int minIndex = i;
        for (int j = i + 1; j < n; ++j) {
            if (arr[j] < min) {
                min = arr[j];
                minIndex = j;
            }
        }
        std::swap(arr[i], arr[minIndex]);
    }
}

void insertionSort(int *arr, int n) {
    for (int i = 1; i < n; ++i) {
        int tmp = arr[i];
        int j;
        for (j = i - 1; j >=0; --j) {
            if (arr[j] > tmp) {
                arr[j + 1] = arr[j];
            } else {
                break;
            }
        }
        arr[j + 1] = tmp;
    }
}


void mergeArr(int *arr1,int n1,int *arr2,int n2, int *arr3, int &n3) {
    n3 = n1 + n2;
    int i = 0, j = 0, k = 0;
    while (i < n1 && j < n2) {
        if (arr1[i] < arr2[j]) {
            arr3[k++] = arr1[i++];
        } else {
            arr3[k++] = arr2[j++];
        }
    }
    while (i < n1) {
        arr3[k++] = arr1[i++];
    } 
    while (j < n2) {
        arr3[k++] = arr2[j++];
    }

}

void mergeSort(int *arr, int n) {
    if (n <= 1) {
        return;
    }
    int mid = n / 2;
    int *arr1 = new int[mid];
    int *arr2 = new int[n - mid];
    for (int i = 0; i < mid; ++i) {
        arr1[i] = arr[i];
    }
    for (int i = 0; i < n - mid; ++i) {
        arr2[i] = arr[i + mid];
    }
    mergeSort(arr1, mid);
    mergeSort(arr, n - mid);
    mergeArr(arr1, mid, arr2, n - mid, arr, n);

}


void partition(int *arr, int &i,int &j, int P){
    while (i <= j) {
        for (; i <= j && arr[i] < P; i++);
        for (; i <=j && arr[j] > P; j--);
        if (i <=j) {
            std::swap(arr[j], arr[i]);
            i++;
            j--;
        }
    }
}

void quickSort(int *arr, int l, int r) {
    if (l >= r) {
        return;
    } 
    // printArr(arr, 6);
    // std::cout << l << " " << r << std::endl;
    int P = arr[l];
    int i = l, j = r;
    partition(arr, i, j, P);
    quickSort(arr, l, j);
    quickSort(arr, i, r);

}

void countingSort(std::string *arr, int n, int exp) {
    //std::cout << "work 2";
    std::string *output = new std::string[n];
    int count[10] = {0};

    for (int i = 0; i < n; ++i) {
        //std::cout << arr[i] << std::endl;
        int index = arr[i][exp] - '0';
        //int index = (arr[i] / exp) % 10;
        count[index]++;
    }

    for (int i = 1; i < 10; ++i) {
        count[i] += count[i - 1];
    }

    for (int i = n - 1; i >= 0; --i) {
        int index = arr[i][exp] - '0';
        count[index]--;
        output[count[index]] = arr[i];
    }

    for (int i = 0; i < n; ++i) {
        arr[i] = output[i];
    }
}

void radixSort(std::string *arr, int n) {
    int max = arr[0].size();
    for (int i = 1; i < n; ++i) {
        if (arr[0].size() > max) {
            max = arr[0].size();
        }
    }
    //padding string
    for (int i = 0; i < n; ++i) {
        while (arr[i].size() <= max) {
            arr[i] = "0" + arr[i];
        }
    }


    for (int i = max - 1; i >= 0; --i) {
        countingSort(arr, n, i);
    }
}

void heapify(int *arr, int n, int i) {
    int child = i * 2 + 1;
    if (child < n) {
        if ((child + 1 < n) && (arr[child] < arr[child + 1])) {
            child++;
        }

        if (arr[i] < arr[child]) {
            std::swap(arr[i], arr[child]);
            heapify(arr, n, child);
        }
    }
}

void heapSort(int *arr, int n) {
    for (int i = n / 2 - 1; i >= 0; --i) {
        heapify(arr, n, i);
    }

    for (int i = n - 1; i > 0; --i) {
        std::swap(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
}


int main() {
    int arr[] = {53, 22, 91, 14, 56, 67};
    std::string arr2[] = {"10", "239", "5", "21", "34"};

    int n = sizeof(arr) / sizeof(arr[0]);
    printArr(arr, n);
    //bubbleSort(arr, n);
    //selectionSort(arr, n);
    //insertionSort(arr, n);
    //mergeSort(arr, n);
    //quickSort(arr, 0, n - 1);
    //radixSort(arr2, 5);
    // for (int i = 0; i < 5; ++i) {
    //     std::cout << arr2[i] << " ";
    // }

    heapSort(arr, n);

    


    printArr(arr, n);

    return 0;
}