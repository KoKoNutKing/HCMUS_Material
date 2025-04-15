#include <iostream>
#include "binTree.h"

using namespace std;

int main() {
    // Creating nodes manually
    node* director = new node{1, 0, "Director", nullptr, nullptr};
    node* manager1 = new node{2, 1, "Manager A", nullptr, nullptr};
    node* manager2 = new node{3, 1, "Manager B", nullptr, nullptr};
    node* employee1 = new node{4, 2, "Employee X", nullptr, nullptr};
    node* employee2 = new node{5, 2, "Employee Y", nullptr, nullptr};

    // Constructing hierarchy
    director->left = manager1;
    director->right = manager2;
    manager1->left = employee1;
    manager2->right = employee2;

    // Running BFS
    cout << "BFS Traversal of Employee Hierarchy:\n";
    BFS(director);

    // Cleanup (optional)
    delete director;
    delete manager1;
    delete manager2;
    delete employee1;
    delete employee2;

    return 0;
}
