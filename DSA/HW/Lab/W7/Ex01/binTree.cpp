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

//b
void sumLevels(node* root) {
    if (root == nullptr) {
        return;
    }
    int sum = 0;

    queue<node*> q;
    q.push(root);

    int level = 0;

    while (!q.empty()) {
        int size = q.size();

        int sum = 0;
        for (int i = 0; i < size; ++i) {
            node* cur = q.front();
            q.pop();

            sum += cur->data;

            if (cur->left) q.push(cur->left);
            if (cur->right) q.push(cur->right);
        }
        cout << "Sum level " << level++ << ": " << sum << endl;
    }
}

//c
void minMaxLevels(node* root) {
    if (root == nullptr) {
        return;
    }
    int sum = 0;

    queue<node*> q;
    q.push(root);

    int level = 0;

    while (!q.empty()) {
        int size = q.size();
        int Max = 0, Min = INT_MAX;
        for (int i = 0; i < size; ++i) {
            node* cur = q.front();
            q.pop();

            if (cur->data > Max) {
                Max = cur->data;
            }
            if (cur->data < Min) {
                Min = cur->data;
            }

            if (cur->left) q.push(cur->left);
            if (cur->right) q.push(cur->right);
        }
        cout << "Max " << level << ": " << Max << "; Min " << level++ << ": " << Min << endl;

    }
}

//d
node* findNode(node* root, int data) {
       if (root == nullptr) {
        return nullptr;
    }
    if (root->data == data) {
        return root;
    }

    node* foundLeft = findNode(root->left, data);
    if (foundLeft) return foundLeft; 

    return findNode(root->right, data);  
}

node* findPredecessor(node* root, node* key) {
    if (!root) return nullptr;

    if (key->left) {
        node* cur = key->left;
        while (cur->right) {
            cur = cur->right;
        }

        return cur;
    }

    node* cur = root, *prev = nullptr;

    while (cur) {
        if (key->data > root->data) {
            prev = cur;
            cur = cur->right;
        } else {
            cur = cur->left;
        }
    }
    return prev;

}

//e

node* findSuccessor(node* root, node* key) {
    if (!root) return nullptr;

    if (key->right) {
        node* cur = key->right;
        while (cur->left) {
            cur = cur->left;
        }

        return cur;
    }

    node* cur = root, *prev = nullptr;

    while (cur) {
        if (key->data < root->data) {
            prev = cur;
            cur = cur->left;
        } else {
            cur = cur->right;
        }
    }
    return prev;

}

//f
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

node* remove(node* n, int data) {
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


node* removeOdds(node* n) {
    if (!n) return nullptr;

    n->left = removeOdds(n->left);
    n->right = removeOdds(n->right);

    if (n->data % 2 != 0) {
        return remove(n, n->data);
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

//h
node* findMin(node* root) {
    for (; root->left; root = root->left) {
    }

    return root;
}

node* findMax(node* root) {
    for (; root->right; root = root->right) {
    }

    return root;
}

void printMinMax(node* root, int min, int max) {
    if (!root) return;
    cout << "(" << min << "," << max << ")" << endl;
    if (root->left) {
        printMinMax(root->left, min, findMax(root->left)->data);
    }
    if (root->right) {
        printMinMax(root->right, findMin(root->right)->data, max);
    }
}

void printMinMaxCover(node* root) {
    if (!root) return;
    int min = findMin(root)->data;
    int max = findMax(root)->data;

    printMinMax(root, min, max);

}