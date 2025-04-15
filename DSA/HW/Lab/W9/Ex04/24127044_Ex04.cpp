#include <iostream>

#include "matrixGraph.h"
#include "fileReader.h"

int main() {
    matrixGraph *g = txtToGraph("data_dgraph.txt");
    // for (int i = 0; i < g->n; ++i) {
    //     for (int j = 0; j < g->n; ++j) {
    //         std::cout << g->mat[i][j] << " ";
    //     }

    //     std::cout << std::endl;
    // }

    g->bfs(4);

    std::cout << "end";
    return 0;
}