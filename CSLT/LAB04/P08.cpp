#include <iostream>

using namespace std;

void removeElement(int arr[][10], int &m, int &n, int x) {
    bool rowToRemove[10] = {false};
    bool colToRemove[10] = {false};

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (arr[i][j] == x) {
                rowToRemove[i] = true;
                colToRemove[j] = true;
            }
        }
    }

    int n_row = 0;
    for (int i = 0; i < m; ++i) {
        if (!rowToRemove[i]) {
            for (int j = 0; j < n; ++j) {
                arr[n_row][j] = arr[i][j];
            }
            ++n_row;

        }
    }

    int n_col = 0;
    for (int i = 0; i < n; ++i) {
        if (!colToRemove[i]) {
            for (int j = 0; j < m; ++j) {
                arr[j][n_col] = arr[j][i];
            }
        ++n_col;
        }
    }
    m = n_row;
    n = n_col;

}

void coutArr(int arr[][10], int &m, int &n) {
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            cout << arr[i][j] << ' ';
        }
        cout << endl;
    }
}

int main() {
    int m, n;
    int arr[10][10] = {{1, 2, 4, 6}, 
                        {1, 3, 4, 0},
                        {2, 3, 1, 0}};
    cin >> m >> n;
    removeElement(arr, m, n, 3);
    coutArr(arr, m, n);

}