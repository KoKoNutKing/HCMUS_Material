#include <iostream>
#include <queue>

#include "AVL.h"

int getHeight(node* n) {
    if (!n) return -1;
    return n->h;
}

int getBalance(node* n) {
    return getHeight(n->right) - getHeight(n->left);
}

int updateHeight(node* n) {
    if (!n) return 0;
    return 1 + std::max(getHeight(n->right), getHeight(n->left));
}

node* rotateL(node *n) {
    if (!n || !n->right) return n;
    node* tmp = n->right;
    n->right = tmp->left;
    tmp->left = n;
    n->h = updateHeight(n);
    updateHeight(tmp);
    return tmp;
}

node* rotateR(node *n) {
    if (!n || !n->left) return n;
    node* tmp = n->left;
    n->left = tmp->right;
    tmp->right = n;
    n->h = updateHeight(n);
    updateHeight(tmp);
    return tmp;
}

node* reBal(node* n) {
    if (!n) return n;
    int bal = getBalance(n);
    if (bal > 1) {
        if (getBalance(n->right) < 0) {
            n->right = rotateR(n->right);
        }

        return rotateL(n);
    } else if (bal < -1) {
        if (getBalance(n->left) > 0) {
            n->left = rotateL(n->left);
        }

        return rotateR(n);
    }

    return n;
}

node* add(node* n, int data) {
    node* nNode = new node{data, 0, nullptr, nullptr};
    if (!n) return nNode;

    if (data > n->data) {
        n->right = add(n->right, data);
    } else {
        n->left = add(n->left, data);
    }
    
    n->h = updateHeight(n);
    return reBal(n);
}

node* replace(node* n) {
    if (!n) return n;
    if (!n->left) return n->right;
    if (!n->right) return n->left;

    node* lMax;
    for (lMax = n->left; lMax->right; lMax = lMax->right) {
    }

    n->data = lMax->data;
    n->left = remove(n->left, lMax->data);
    return n;
}

node* remove(node* n, int data) {
    if (!n) return nullptr;

    if (data == n->data) {
        return replace(n);
    } else if (data > n->data) {
        n->right = remove(n->right, data);
    } else {
        n->left = remove(n->left, data);
    }

    n->h = updateHeight(n);
    return reBal(n);
}

//Ex02
int* countArr(int* arr, int n) {
    int* nArr = new int [1000000];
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
            std::cout << "Data: " << arr[i] << ", Cost: " << countDepth(root, arr[i]) * cnt[arr[i]] << std::endl;
            cnt[arr[i]] = 0;
        }

    }
}
//

void BFS(node* root) {
    int h = root->h;
    std::queue<node*> q;
    q.push(root);

    while (!q.empty()) {
        node* cur = q.front();
        if (cur->h < h) {
            h--;
            std::cout << std::endl;
        }
        q.pop();
        std::cout << cur->data << " ";

        if (cur->left) q.push(cur->left);
        if (cur->right) q.push(cur->right);
    }
}

void printTree(node* root, int space, int COUNT) {
    if (!root) return;

    space += COUNT;
    printTree(root->right, space);

    for (int i = COUNT; i < space; i++) std::cout << " ";
    std::cout << root->data << "\n";

    printTree(root->left, space);
}