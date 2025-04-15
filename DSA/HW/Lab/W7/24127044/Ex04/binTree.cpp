#include <iostream>
#include <queue>

#include "binTree.h"

using namespace std;

void BFS(node* root) {
    queue<node*> q;
    q.push(root);

    while (!q.empty()) {
        node* cur = q.front();
        q.pop();
        cout << "Level: " << cur->level << ": " << cur->name << ", ID: " << cur->id << endl;

        if (cur->left) q.push(cur->left);
        if (cur->right) q.push(cur->right);
    }
}
