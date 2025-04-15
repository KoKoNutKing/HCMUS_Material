#include <iostream>
#include "RBT.h"
#include "filehanlder.h"

int main() {
    RBT tree;
    int n;
    binToTree("data(LE).bin", tree, n);

    int *arr, nSearch;
    binToArr("data_search(LE).bin", arr, nSearch);
    tree.printSearhCost(tree.getRoot(), arr, nSearch);


    return 0;
}
