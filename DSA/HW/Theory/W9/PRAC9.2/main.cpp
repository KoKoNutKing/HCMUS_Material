#include <iostream>
#include "matrixGraph.h"

int main() {
    Graph g(6); // Create a graph with 5 nodes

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
    g.add(5, 0, 2);
    
    for (int i = 0; i < 6; ++i ) {
        for (int j = 0; j < 6; ++j) {
            std::cout << g.get(i, j) << " ";
        }
        std::cout << std::endl;
    }

  

    //g.printEdges();
    //g.printConnected();
    //g.printCycles();
    g.printPaths(0, 5);


    std::cout << "done";
    return 0;
}
