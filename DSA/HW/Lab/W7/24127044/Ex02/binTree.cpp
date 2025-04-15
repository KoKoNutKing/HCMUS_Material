#include <iostream>
#include <queue>

#include "binTree.h"

using namespace std;

//a
void addTree(node* &root, int data) {
    node* nNode = new node{data, nullptr, nullptr};
    if (root == nullptr) {
        root = nNode;
        return;
    }

    for (node* cur = root; cur != nullptr; ) {
        if (data == cur->data) {
            return;
        } else if (data > cur->data) {
            if (cur->right == nullptr) {
                cur->right = nNode;
                return;
            }
            cur = cur->right;
        } else {
            if (cur->left == nullptr) {
                cur->left = nNode;
                return;
            }
                cur = cur->left;
        }
    }

}


//Ex02
int* countArr(int* arr, int n) {
    int* nArr = new int [10000];
    for (int i = 0; i < n; ++i) {
        nArr[arr[i]]++;
    }

    return nArr;
}

int countDepth(node* root, int data, int depth) {
    if (!root) return 0;  // Node not found
    if (root->data == data) return depth;
    
    if (data < root->data) 
        return countDepth(root->left, data, depth + 1);
    else 
        return countDepth(root->right, data, depth + 1);
}

void printSearhCost(node* root, int *arr, int n) {
    int* cnt = countArr(arr, n);
    for (int i = 0; i < n; ++i) {
        if (cnt[arr[i]] > 0) {
            cout << "Data: " << arr[i] << ", Cost: " << countDepth(root, arr[i]) * cnt[arr[i]] << endl;
            cnt[arr[i]] = 0;
        }

    }
}