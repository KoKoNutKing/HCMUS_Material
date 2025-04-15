#include <iostream>
#include "binTree.h"

using namespace std;

int main() {
    node* root = nullptr;

    // Adding nodes
    root = add(root, 8);
    root = add(root, 3);
    root = add(root, 10);
    root = add(root, 1);
    root = add(root, 6);
    root = add(root, 14);
    root = add(root, 4);
    root = add(root, 7);
    root = add(root, 13);

    cout << "Tree pre order: ";
    preDFS(root);
    cout << endl;
    cout << "Tree post order: ";
    postDFS(root);
    cout << endl;
    cout << "Tree BFS: ";
    BFS(root);
    cout << endl;
    cout << "Tree in order: ";
    inDFS(root);
    cout << endl;

    // Searching for a node
    int searchVal = 7;
    if (find(root, searchVal)) {
        cout << searchVal << " found in tree." << endl;
    } else {
        cout << searchVal << " not found." << endl;
    }

    // Removing a node
    root = remove(root, 8);
    cout << "Tree after removing 30: ";
    inDFS(root);
    cout << endl;

    return 0;
}
