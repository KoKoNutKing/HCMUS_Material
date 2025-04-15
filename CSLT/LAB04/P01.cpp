#include <iostream>

using namespace std;

void inputArray(int arr[][10], int &n) {
    for (int  i = 0; i < n; i++) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
        }
    }
}

void outputArray(int arr[][10], int n) {
        for (int  i = 0; i < n; i++) {
            for (int j = 0; j < n; ++j) {
                cout << arr[i][j] << ' ';
            }
        cout << endl;
    }
}


int main() {
    int n;
    int arr[1000][10];
    cin >> n;
    inputArray(arr, n);
    outputArray(arr, n);
}