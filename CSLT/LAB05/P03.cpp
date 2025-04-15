#include <iostream>
#include <random>

using namespace std;

void inputArray(int* &arr, int &n);
void outputArray(int* arr, int n);
void output2DArray(int** arr, int nRow, int nCol);

int findMax1(int* arr, int n);
int* findMax2(int* arr, int n);

int* duplicateArray(int* arr, int n);

int* findLongestAscendingSubarray(int* arr, int n, int &length);

int* findLargestSumSubarray(int* arr, int n, int &largestSum, int &nRes);

void swapArrays(int* &a, int &na, int* &b, int &nb);

int* concatTwoArrays(int* a, int na, int* b, int nb, int &nc);

int* merge2Arrays(int* a, int na, int* b, int nb, int &nc);

void generateRandomMatrix(int** &mat, int &nRow, int &nCol);

int** generateMatrix(int* a, int na, int* b, int nb, int &nRow, int &nCol);

void swapRows(int** mat, int nRow, int nCol, int ir1, int ir2);
void swapColumns(int** mat, int nRow, int nCol, int ic1, int ic2);

int** transposeMatrix(int** mat, int nRow, int nCol);

int** concatenate2MatricesH(int** a, int** b, int nRow, int nCol, int &resRow, int &resCol);
int** concatenate2MatricesV(int** a, int** b, int nRow, int nCol, int &resRow, int &resCol);

 int** findSubmatrix(int** mat, int nRow, int nCol, int &subRow, int &subCol);


int main() {
    int* arr1, *arr2, *arr3;
    int *subArray;

    int n1, n2, n3;
    int length, Sum;

    int **mat1, **mat2, **subMax;
    int nSubRow, nSubcol;
    int nRow, nCol;
    cin >> nRow >> nCol;
    cin >> nSubRow >> nSubcol;


    generateRandomMatrix(mat1, nRow, nCol);
    output2DArray(mat1, nRow, nCol);

    subMax = findSubmatrix(mat1, nRow, nCol, nSubRow, nSubcol);

    cout << "-----" << endl;

    output2DArray(subMax, nSubRow, nSubcol);

}

void inputArray(int* &arr, int &n) {
    arr = new int[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
}

void outputArray(int* arr, int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void output2DArray(int** arr, int nRow, int nCol) {

    for (int i = 0; i < nRow; ++i) {
        for (int j = 0; j < nCol; ++j) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    

}

int findMax1(int* arr, int n) {
    int max = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}
int* findMax2(int* arr, int n) {
    int* max;
    max = arr;
    for (int i = 1; i < n; i++) {
        if (arr[i] > *max) {
            max = &arr[i];
        }
    }
    return max;
}

int* duplicateArray(int* arr, int n) {
    return arr;
}

int* findLongestAscendingSubarray(int* arr, int n, int &length) {
    length = 0;
    int curLength = 1;
    int startIndex = 0;
    int index = 0;

    for (int i = 1; i < n; i++) {
        if (arr[i-1] <= arr[i]) {
            curLength++;
        } else {
            if (curLength > length) {
                    length = curLength;
                    index = startIndex;
                    startIndex = i;
                }
            curLength = 1;
        }
    }

    if (curLength > length) {
        length = curLength;
        index = startIndex;
    }


    return arr + index;
}

int* findLargestSumSubarray(int* arr, int n, int &largestSum, int &nRes) {
    int sum = 0;
    int index = 0;
    largestSum = 0;
    nRes = 1;
    for (int i = 0; i < n; ++i) {
        sum = arr[i];
        for (int j = i + 1; j < n; ++j) {
            sum += arr[j];
            if (sum > largestSum) {
                largestSum = sum;
                index = i;
                nRes = j - i + 1;
            }
        }
    }
    return arr + index;
}

void swapArrays(int* &a, int &na, int* &b, int &nb) {
    int *temp = a;
    int ntemp = na;
    a = b;
    na = nb;
    b = temp;
    nb = ntemp;
}

int* concatTwoArrays(int* a, int na, int* b, int nb, int &nc) {
    nc = na + nb;
    int *result = new int[nc];

    for (int i = 0; i < na; ++i) {
        result[i] = a[i];
    }     

    for (int i = 0; i < nb; ++i) {
        result[i + na] = b[i];
    }

    return result;     
}

int* merge2Arrays(int* a, int na, int* b, int nb, int &nc) {
    nc = na + nb;
    int* result = new int[nc];
    int i = 0, j = 0;
    while (i < na && j < nb) {
        if (a[i] <= b[j]) {
            result[i + j] = a[i];
            ++i;
        } else {
            result[i + j] = b[j];
            ++j;
        }
    }
    for (i; i < na; ++i) {
        result[i + j] = a[i];
    }
    
    for (j; j < nb; ++j) {
        result[i + j] = b[j];
    }
    return result;
}

void generateRandomMatrix(int** &mat, int &nRow, int &nCol) {
    mat = new int*[nRow];
    for (int i = 0; i < nRow; ++i) {
        mat[i] = new int[nCol];
        for (int j = 0; j < nCol; ++j) {
            mat[i][j] = rand() % 10;
        }
    }
}

int** generateMatrix(int* a, int na, int* b, int nb, int &nRow, int &nCol) {
    int** result = new int*[nRow];

    for (int i = 0; i < nRow; ++i) {
        result[i] = new int[nCol];
    }

    for (int i = 0; i < na; ++i) {
        for (int j = 0; j < nb; ++j) {
            result[i][j] = a[i] * b[j];
        }
    }

    return result;
}

void swapRows(int** mat, int nRow, int nCol, int ir1, int ir2) {
    int* temp = mat[ir1];
    mat[ir1] = mat[ir2];
    mat[ir2] = temp;
}
void swapColumns(int** mat, int nRow, int nCol, int ic1, int ic2) {
    for (int i = 0; i < nRow; i++) {
    int temp = mat[i][ic1]; // Temporary variable to store the value of column ic1
    mat[i][ic1] = mat[i][ic2]; // Swap values
    mat[i][ic2] = temp; // Complete the swap
    }
}

int** transposeMatrix(int** mat, int nRow, int nCol) {
    int** result = new int*[nCol];
    for (int i = 0; i < nCol; ++i) {
        result[i] = new int[nRow];
    }
    for (int i = 0; i < nCol; ++i) {
        for (int j = 0; j < nRow; ++j) {
            result[i][j] = mat[nRow - j - 1][i];

        }
    }

    return result;
}

int** concatenate2MatricesH(int** a, int** b, int nRow, int nCol, int &resRow, int &resCol) {
    resRow = nRow + nRow;
    int** result = new int*[resRow];

    for (int i = 0; i < resRow; ++i) {
        result[i] = new int[nCol];
    }

    for (int i = 0; i < resRow; ++i) {
        for (int j = 0; j < nCol; ++j) {
            if (i < nRow) result[i][j] = a[i][j];
            else result[i][j] = b[i - nRow][j];
        }
    }
    return result;
}
int** concatenate2MatricesV(int** a, int** b, int nRow, int nCol, int &resRow, int &resCol) {
    resCol = nCol + nCol;
    int** result = new int*[nRow];
    for (int i = 0; i < nRow; ++i) {
        result[i] = new int[resCol];
        for (int j = 0; j < resCol; ++j) {
            if (j < nCol) result[i][j] = a[i][j];
            else result[i][j] = b[i][j - nCol];
        }
    }
    return result;
}

int** findSubmatrix(int** mat, int nRow, int nCol, int &subRow, int &subCol) {
    int** result = new int*[subRow];
    for (int i = 0; i < subRow; ++i) {
        result[i] = new int[subCol];
    }
    // int MAX = 0;
    // int sum = 0;
    // for (int i = 0; i < nRow - subRow + 1; ++i) {
    //     for (int j = 0; j < nCol - subCol + 1; ++j) {
    //         sum = 0;
    //         for (int k = 0; k < subRow; ++k) {
    //             for (int l = 0; l < subCol; ++l) {
    //                 sum += mat[i + k][j + l];
    //             }
    //             if (sum > MAX) {
    //                 MAX = sum;
    //                 for (int k = 0; k < subRow; ++k) {
    //                     for (int l = 0; l < subCol; ++l) {
    //                     result[k][l] = mat[i + k][j + l];
    //                 }
    //             }
    //             }
    //         }
    //     }
    // }
    int **prefixSum = new int*[nRow + 1];
    for (int i = 0; i < nRow + 1; ++i) {
        prefixSum[i] = new int[nCol + 1];
    }

    int sum = 0;
    int MAX = 0;

    for (int i = 1; i <= nRow; ++i) {
        for (int j = 1; j <= nCol; ++j) {
            prefixSum[i][j] = mat[i - 1][j - 1] + prefixSum[i - 1][j] + prefixSum[i][j - 1] - prefixSum[i - 1][j - 1];
        }
    }

    for (int i = 0; i < nRow - subRow + 1; ++i) {
        for (int j = 0; j < nCol - subCol + 1; ++j) {
            sum = prefixSum[i + subRow][j + subCol] - prefixSum[i + subRow][j] - prefixSum[i][j + subCol] + prefixSum[i][j];
            if (sum > MAX) {
                MAX = sum;
                for (int k = 0; k < subRow; ++k) {
                    for (int l = 0; l < subCol; ++l) {
                        result[k][l] = mat[i + k][j + l];
                    }
                }
            }
        }
    }


    return result;
}

