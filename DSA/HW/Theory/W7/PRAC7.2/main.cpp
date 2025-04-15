#include <iostream>
#include "binTree.h"

using namespace std;

int main() {
    // Adding nodes
    int n = 9;
    int arr[] = {8, 3, 10, 1, 6, 14, 4, 7, 17};
    node* root = arrToTree(arr, n);

    inDFS(root);
    cout << endl;

    treeToArr(root, arr, n);

    for (int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }
    return 0;
}
