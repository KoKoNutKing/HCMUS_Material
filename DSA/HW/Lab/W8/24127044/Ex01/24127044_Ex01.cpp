#include <iostream>

#include "AVL.h"
#include "filehanlder.h"

int main() {
    node* root = nullptr;
    // root = add(root, 11);
    // root = add(root, 90);
    // root = add(root, 52);
    // root = add(root, 23);
    // root = add(root, 45);
    // root = add(root, 62);
    int n = 0;
    binToTree("data(LE).bin", root, n);

    //2
    root = removeEven(root);
    BFS(root);
    std::cout << std::endl;


    return 0;
}
