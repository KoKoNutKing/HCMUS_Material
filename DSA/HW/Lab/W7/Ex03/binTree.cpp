#include <iostream>
#include <queue>

#include "binTree.h"

using namespace std;

//a
node* addTree(node* root, char c, int data) {
    node* nNode = new node{c, data, nullptr, nullptr};
    if (root == nullptr) {
        return nNode;
    }

    if (data < root->data) {
        root->left = addTree(root->left, c, data);
    } else {
        root->right = addTree(root->right, c, data);
    }
    return root;

}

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

void inDFS(node* root) {
    if (root == nullptr) return;
    if (root->left) inDFS(root->left);
    cout << root->c << ": " << root->data << endl;
    if (root->right) inDFS(root->right);
}

