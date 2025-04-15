#include <iostream>

#include "filehanlder.h"
#include "binTree.h"

using namespace std;

int main() {
    node* root = nullptr;
    int n;
    const char * fin = "data_bst(LE).bin";
    binToTree(fin, root, n);

    cout << "\nAnswer for b: \n";
    sumLevels(root);

    // Test (c) - Min & Max at each level
    cout << "\n=Answer for c: \n";
    minMaxLevels(root);

    // Test (d) - Predecessor
    node* x = findNode(root, 4331);
    node* pred = findPredecessor(root, x);
    cout << "\nAnswer for d: \n";
    if (pred) {
        cout << "Predecessor of " << x->data << " is: " << pred->data << endl;
    } else {
        cout << x->data << " has no predecessor" << endl;
    }

    // Test (e) - Successor
    node* succ = findSuccessor(root, x);
    cout << "\nAnswer for e: \n";
    if (succ) {
        cout << "Successor of " << x->data << " is: " << succ->data << endl;
    } else {
        cout << x->data << " has no successor" << endl;
    }

    // Test (f) - Delete Odds
    cout << "\nAnswer for f: \n";
    inDFS(root);
    cout << endl;
    root = removeOdds(root);
    cout << "dell Odds: \n";
    inDFS(root);

    // Test (h) - 
    cout << "\nAnswer for h: \n";
    printMinMaxCover(root);

    return 0;
}
