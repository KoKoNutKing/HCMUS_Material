#include <iostream>
#include <queue>

#include "RBT.h"

void RBT::rotateL(node* n) {
    node* tmp = n->right;
    n->right = tmp->left;
    if (tmp->left != NIL) {
        tmp->left->parent = n;
    }
    tmp->parent = n->parent;

    if (n->parent == nullptr) {
        root = tmp;
    } else if (n == n->parent->left) {
        n->parent->left = tmp;
    } else {
        n->parent->right = tmp;
    }

    tmp->left = n;
    n->parent = tmp;

}


void RBT::rotateR(node* n) {
    node* tmp = n->left;
    n->left = tmp->right;
    if (tmp->right != NIL) {
        tmp->right->parent = n;
    }
    tmp->parent = n->parent;

    if (n->parent == nullptr) {
        root = tmp;
    } else if ( n == n->parent->left) {
        n->parent->left = tmp;
    } else {
        n->parent->right = tmp;
    }

    tmp->right = n;
    n->parent = tmp;
}

void RBT::reBal(node* n) {
    for (; n != root && n->parent->red == 1; ) {
        if (n->parent == n->parent->parent->left) {
            node* u = n->parent->parent->right;
            if (u->red == 1) {
                u->red = 0;
                n->parent->red = 0;
                n->parent->parent->red = 1;
                n = n->parent->parent;
            } else {
                if (n == n->parent->right) {
                    n = n->parent;
                    rotateL(n);
                }
                n->parent->red = 0;
                n->parent->parent->red = 1;
                rotateR(n->parent->parent);
            }
        } else {
            node* u = n->parent->parent->left;
            if (u->red == 1) {
                u->red = 0;
                n->parent->red = 0;
                n->parent->parent->red = 1;
                n = n->parent->parent;
            } else {
                if (n == n->parent->left) {
                    n = n->parent;
                    rotateR(n);
                }
                n->parent->red = 0;
                n->parent->parent->red = 1;
                rotateL(n->parent->parent);
            }
        }
    }

    root->red = 0;

}

void RBT::insert(int data) {
    node* n = new node(data);
    n->left = NIL;
    n->right = NIL;
    node* prev, *cur;
    for (prev = nullptr, cur = root; cur != NIL;) {
        prev = cur;
        if (data > cur->data) {
            cur = cur->right;
        } else {
            cur = cur->left;
        }
    }

    n->parent = prev;
    
    if (!prev) {
        root = n;
        n->red = 0;
    } else if (data > prev->data) {
        prev->right = n;
    } else {
        prev->left = n;
    }

    reBal(n);
}

void RBT::replace(node* u, node* v) {
    if (u->parent == nullptr) {
        root = v;
    } else if (u == u->parent->left) {
        u->parent->left = v;
    } else {
        u->parent->right = v;
    }
    v->parent = u->parent;
}

void RBT::remove(int data) {
    node* n = root;
    while (n != NIL && n->data != data) {
        if (data < n->data) {
            n = n->left;
        } else {
            n = n->right;
        }
    }
    if (n == NIL) return;

    node* y = n;
    node* x;
    bool yOriginalRed = y->red;
    
    if (n->left == NIL) {
        x = n->right;
        replace(n, n->right);
    } else if (n->right == NIL) {
        x = n->left;
        replace(n, n->left);
    } else {
        y = n->right;
        while (y->left != NIL) y = y->left;
        yOriginalRed = y->red;
        x = y->right;
        if (y->parent == n) {
            x->parent = y;
        } else {
            replace(y, y->right);
            y->right = n->right;
            y->right->parent = y;
        }
        replace(n, y);
        y->left = n->left;
        y->left->parent = y;
        y->red = n->red;
    }
    delete n;
    if (yOriginalRed == 0) {
        fixRemove(x);
    }
}

void RBT::fixRemove(node* n) {
    while (n != root && n->red == 0) {
        if (n == n->parent->left) {
            node* sibling = n->parent->right;
            if (sibling->red == 1) {
                sibling->red = 0;
                n->parent->red = 1;
                rotateL(n->parent);
                sibling = n->parent->right;
            }
            if (sibling->left->red == 0 && sibling->right->red == 0) {
                sibling->red = 1;
                n = n->parent;
            } else {
                if (sibling->right->red == 0) {
                    sibling->left->red = 0;
                    sibling->red = 1;
                    rotateR(sibling);
                    sibling = n->parent->right;
                }
                sibling->red = n->parent->red;
                n->parent->red = 0;
                sibling->right->red = 0;
                rotateL(n->parent);
                n = root;
            }
        } else {
            node* sibling = n->parent->left;
            if (sibling->red == 1) {
                sibling->red = 0;
                n->parent->red = 1;
                rotateR(n->parent);
                sibling = n->parent->left;
            }
            if (sibling->right->red == 0 && sibling->left->red == 0) {
                sibling->red = 1;
                n = n->parent;
            } else {
                if (sibling->left->red == 0) {
                    sibling->right->red = 0;
                    sibling->red = 1;
                    rotateL(sibling);
                    sibling = n->parent->left;
                }
                sibling->red = n->parent->red;
                n->parent->red = 0;
                sibling->left->red = 0;
                rotateR(n->parent);
                n = root;
            }
        }
    }
    n->red = 0;
}

void RBT::removeOdds(node* n) {
    if (n == NIL) return;
    removeOdds(n->left); 
    removeOdds(n->right); 
    if (n->data % 2 == 1) {
        remove(n->data);
    }

}

int* RBT::countArr(int* arr, int n) {
    int* nArr = new int [1000000];
    for (int i = 0; i < n; ++i) {
        nArr[arr[i]]++;
    }

    return nArr;
}

int RBT::countDepth(node* root, int data, int depth) {
    if (!root) return 0;  // Node not found
    if (root->data == data) return depth;
    
    if (data < root->data) 
        return countDepth(root->left, data, depth + 1);
    else 
        return countDepth(root->right, data, depth + 1);
}

void RBT::printSearhCost(node* root, int *arr, int n) {
    int* cnt = countArr(arr, n);
    for (int i = 0; i < n; ++i) {
        if (cnt[arr[i]] > 0) {
            std::cout << "Data: " << arr[i] << ", Cost: " << countDepth(root, arr[i], 0) * cnt[arr[i]] << std::endl;
            cnt[arr[i]] = 0;
        }

    }
}

void RBT::BFS() {
    std::queue<node*> q;
    q.push(root);

    while (!q.empty()) {
        int size = q.size();

        for (int i = 0; i < size; ++i) {
            node* cur = q.front();
            q.pop();

            std::cout << cur->data << " ";
            
            if (cur->left) q.push(cur->left);
            if (cur->right) q.push(cur->right);

        }
        std::cout << std::endl;
    }
}

void RBT::printTree(node* root, int space, int COUNT) {
    if (root == NIL) return;

    space += COUNT;
    printTree(root->right, space);

    for (int i = COUNT; i < space; i++) std::cout << " ";
    std::cout << root->data << "\n";

    printTree(root->left, space);
}