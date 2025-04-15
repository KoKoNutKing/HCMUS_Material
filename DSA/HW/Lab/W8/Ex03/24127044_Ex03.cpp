#include <iostream>
#include "RBT.h"
#include "filehanlder.h"

int main() {
    RBT tree;
    int n;
    binToTree("data(LE).bin", tree, n);

    //a
    std::cout << "Red-Black Tree Structure:\n";
    tree.printTree(tree.getRoot());


    //b
    tree.BFS();

    //c
    tree.removeOdds(tree.getRoot());


    return 0;
}
