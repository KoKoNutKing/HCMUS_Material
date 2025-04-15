#include <iostream>

using namespace std;

struct  Node
{
    int data;
    Node* l,*r;
};

Node* add(Node* n,int data) {
    if (!n) return new Node{data, nullptr, nullptr};
    if (data < n->data) n->l = add(n->l, data);
    else if (data > n->data) n->r = add(n->r, data);
    return n;
}

int sumNode(Node* n) {
    if (!n) return 0;
    return n->data + sumNode(n->l) + sumNode(n->r);
}

bool checkBal(Node* n) {
    if (!n) return true;
    if (sumNode(n->l) == sumNode(n->r)) {
        return true;
    }
    return false;
}


void dfs(Node *n, int level, int found, int &sum) {
    if (!n || level > found) return;
    dfs(n->l, level + 1, found, sum);
    if (level == found) {
        sum += checkBal(n);
    }
    dfs(n->r, level + 1, found, sum);

}

int main() {
    Node* root = nullptr;
    int n, found;
    cin >>n>>found;
    for (int i =0; i<n;++i){
        int a;
        cin >>a;
        root = add(root, a);
    }

    int sum = 0;
    dfs(root, 0, found, sum);
    cout << sum << endl;
}