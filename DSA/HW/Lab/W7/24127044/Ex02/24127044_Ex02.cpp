#include <iostream>

#include "filehanlder.h"
#include "binTree.h"

using namespace std;

int main() {
    node* root = nullptr;
    int n;
    const char * fin = "data_bst(LE).bin";
    binToTree(fin, root, n);

    int *arr, nSearch;
    binToArr("data_bst_search(LE).bin", arr, nSearch);
    printSearhCost(root, arr, nSearch);

    return 0;
}
