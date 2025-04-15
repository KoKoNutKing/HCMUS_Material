#include <iostream>
#include <queue>

#include "binTree.h"

using namespace std;


node* next(node* n, int data) {
    if (data > n->data) {
        return n->right;
    } else {
        return n->left;
    }
}

node* find(node* n, int data) {
    if (n == nullptr) {
        return nullptr;
    }
    if (n->data == data) {
        return n;
    }

    return find(next(n, data), data);  
}

node* add(node* &n, int data) {
    node* nNode = new node{data, nullptr, nullptr};
    if (n == nullptr) {
        return nNode;
    }

    for (node* cur = n; cur != nullptr; ) {
        if (data == cur->data) {
            return n;
        } else if (data > cur->data) {
            if (cur->right == nullptr) {
                cur->right = nNode;
            }
            cur = cur->right;
        } else {
            if (cur->left == nullptr) {
                cur->left = nNode;
            }
                cur = cur->left;
        }
    }
    return n;
}

node* replace(node* n) {
    if (!n->left) {
        node* tmp = n->right;
        delete n;
        return tmp;
    } 
    if (!n->right) {
        node* tmp = n->left;
        delete n;
        return tmp; 
    }

    node* cur = n->left;
    for (; cur->right; cur = cur->right) {

    }

    n->data = cur->data;
    n->left = remove(n->left, cur->data);

    return n;
}

node* remove(node* &n, int data) {
    if (!n) return nullptr;

    if (data == n->data) {
        return replace(n);
    } else if (data > n->data) {
        n->right = remove(n->right, data);
    } else {
        n->left = remove(n->left, data);
    }

    return n;

}

void preDFS(node* root) {
    if (root == nullptr) return;
    cout << root->data << " ";
    if (root->left) preDFS(root->left);
    if (root->right) preDFS(root->right);
}

void inDFS(node* root) {
    if (root == nullptr) return;
    if (root->left) inDFS(root->left);
    cout << root->data << " ";
    if (root->right) inDFS(root->right);
}

void postDFS(node* root) {
    if (root == nullptr) return;
    if (root->left) postDFS(root->left);
    if (root->right) postDFS(root->right);
    cout << root->data << " ";
}

void BFS(node* root) {
    queue<node*> q;
    q.push(root);

    while (!q.empty()) {
        node* cur = q.front();
        q.pop();
        cout << cur->data << " ";

        if (cur->left) q.push(cur->left);
        if (cur->right) q.push(cur->right);
    }
}

node* arrToTree(int* arr, const int &n) {
    node* r = nullptr;
    for (int i = 0; i < n; ++i) {
        r = add(r, arr[i]);
    }

    return r;
}

int i = 0;
void treeToArr(node* root, int* arr, int &n) {
    if (root == nullptr) return;
    if (root->left) treeToArr(root->left, arr, n);
    arr[i++] = root->data;
    if (root->right) treeToArr(root->right, arr, n);
}