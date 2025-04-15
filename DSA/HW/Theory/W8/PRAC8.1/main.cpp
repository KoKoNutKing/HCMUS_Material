#include <iostream>

#include "AVL.h"

int main() {
    node* root = nullptr;
    root = add(root, 10);
    root = add(root, 90);
    root = add(root, 50);
    root = add(root, 20);
    root = add(root, 60);
    root = add(root, 40);
    root = add(root, 210);
    root = add(root, 620);

    //2
    printTree(root, 0, 3);
    std::cout << std::endl;

    std::cout << "After delete 10, 20: " << std::endl;
    root = remove(root, 10);
    root = remove(root, 20);
    printTree(root, 0, 3);


    return 0;
}
