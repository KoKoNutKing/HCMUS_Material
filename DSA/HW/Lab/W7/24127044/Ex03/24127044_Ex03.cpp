#include <iostream>
#include <string>

#include "binTree.h"

using namespace std;

int main() {
    node* root = nullptr;
    string str;
    cin >> str;

    int n = (int)'z' - (int)'A' + 1;

    int cnt[n] = {0};

    for (char c : str) {
        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
            cnt[c - 'A']++;
        }
    }

    for (int i = 0; i < n; ++i) {
        if (cnt[i] > 0) {
            root = addTree(root, (char)('A' + i), cnt[i]);
        }
    }

    inDFS(root);
    return 0;
}
