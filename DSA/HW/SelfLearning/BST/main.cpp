#include <iostream>

template <typename T>
struct Node {
    T data;
    Node<T>* l, *r;
    int h;
};

Node<int> *remov(Node<int> *n, int x);

template <typename T>
int getHeight(Node<T>* n) {
    if (!n) return -1;
    return n->h;
}

int getBal(Node<int>* n) {
    return getHeight(n->r) - getHeight(n->l);
}

int updateHeight(Node<int>* n) {
    if (!n) return 0;
    return 1 + std::max(getHeight(n->l), getHeight(n->r));
}

Node<int>* rotateL(Node<int>* n) {
    Node<int>* tmp = n->r;
    n->r = tmp->l;
    tmp->l = n;
    n->h = updateHeight(n);
    tmp->h = updateHeight(tmp);
    return tmp;
}

Node<int>* rotateR(Node<int> *n) {
    Node<int>* tmp = n->l;
    n->l = tmp->r;
    tmp->r = n;
    n->h = updateHeight(n);
    tmp->h = updateHeight(tmp);
    return tmp;
}

Node<int>* reBal(Node<int> *n) {
    if (!n) return nullptr;
    int bal = getBal(n);
    if (bal > 1) {
        if (getBal(n->r) < 0) {
            n->r = rotateR(n->r);
        }
        return rotateL(n);
    } else if (bal < -1) {
        if (getBal(n->l) > 0) {
            n->l = rotateL(n->l);
        }
        return rotateR(n);
    }

    return n;
}

Node<int>* add(Node<int> *n, int x) {
    if (!n) return new Node<int>{x, nullptr, nullptr, 0};
    if (x > n->data) {
        n->r = add(n->r, x);
    } else if (x < n->data) {
        n->l = add(n->l, x);
    }
    n->h = updateHeight(n);
    return reBal(n);
}

Node<int>* replace(Node<int> *n) {
    if (!n) return nullptr;
    if (!n->l) return n->r;
    if (!n->r) return n->l;

    Node<int> *cur= n->r;
    for (cur ; cur->l; cur = cur->l);
    n->data = cur->data;
    n->r = remov(n->r, cur->data);
    return n;
}

Node<int> *remov(Node<int> *n, int x) {
    if (!n) return nullptr;
    if (n->data == x) {
        return replace(n);
    }
    if (n->data < x) {
        n->r = remov(n->r, x);
    } else {
        n->l = remov(n->l, x);
    }

    n->h = updateHeight(n);
    return reBal(n);
}

void DFS(Node<int> *n) {
    if (!n) return;
    DFS(n->l);
    std::cout << n->data << " ";
    DFS(n->r);
}
void printTree(Node<int> *n, int cnt, int space) {
    if (!n) return;
    cnt += space;
    printTree(n->r, cnt, space);

    for (int i = space; i < cnt; ++i) std::cout << "  ";
    std::cout << n->data << "\n";
    printTree(n->l, cnt, space);

}

int main() {
    Node<int> *root = nullptr;
    root = add(root, 5);
    root = add(root, 8);
    root = add(root, 10);

    printTree(root, 0, 3);
}