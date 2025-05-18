#include <iostream>
#include "graph.h"

using namespace std;

int main() {
    int V = 5;
    graph g(V);

    // Add edges: g.add(from, to, weight);
    g.add(0, 1, 10);
    g.add(0, 2, 6);
    g.add(0, 3, 5);
    g.add(1, 3, 15);
    g.add(2, 3, 4);

    cout << "Minimum Spanning Tree using Kruskal's Algorithm:\n";
    g.kruskal();
    cout << g.prim();

    return 0;
}
