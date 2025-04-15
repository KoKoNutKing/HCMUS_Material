#include <iostream>

using namespace std;

void inputArray(int arr[], int &n) {
    for (int  i = 0; i < n; i++) {
            cin >> arr[i];
        }
}

void outputArray(int arr[], int n) {
        for (int  i = 0; i < n; i++) {
                cout << arr[i] << ' ';
    }
}

void removeElements(int arr[], int &n, int x) {
    int j = 0;
    for (int i = 0; i < n; ++i) {
        if (arr[i] != x) {
            arr[j] = arr[i];
            j++;
        }
    }
    n = j;
}


int main() {
    int n;
    int arr[1000];
    cin >> n;
    inputArray(arr, n);
    removeElements(arr, n, 1);
    outputArray(arr, n);
}