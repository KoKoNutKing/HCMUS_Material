#include <iostream>

#include "AVL.h"
#include "filehanlder.h"

int main() {
    node* root = nullptr;

    int n = 0;
    binToTree("data(LE).bin", root, n);
    printTree(root, 0);

    
    int *arr, nSearch;
    binToArr("data_search(LE).bin", arr, nSearch);
    printSearhCost(root, arr, nSearch);


    return 0;
}
