#include <iostream>
#include "matrixGraph.h"
#include "listGraph.h"

int main() {
    Graph g(6); // Create a graph with 5 nodes
    listGraph lG(6);

    // Add edges
    g.add(0, 1, 7);
    g.add(0, 3, 8);
    g.add(1, 2, 4);
    g.add(1, 5, 1);
    g.add(3, 1, 2);
    g.add(3, 4, 2);
    g.add(3, 4, 2);
    g.add(4, 5, 3);
    g.add(5, 2, 2);

    lG.add(0, 1, 7);
    lG.add(0, 3, 8);
    lG.add(1, 2, 4);
    lG.add(1, 5, 1);
    lG.add(3, 1, 2);
    lG.add(3, 4, 2);
    lG.add(3, 4, 2);
    lG.add(4, 5, 3);
    lG.add(5, 2, 2);

    std::cout << "max DFS: ";
    g.DFS();
    std::cout << "list DFS: ";
    lG.DFS();

    std::cout << "max BFS: ";
    g.BFS();
    std::cout << "list BFS: ";
    lG.BFS();



    return 0;
}
