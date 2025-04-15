#include <iostream>

#include "matrixGraph.h"
#include "fileReader.h"

int main() {
    matrixGraph *g = txtToMat("data_dgraph.txt");

    g->dfs(4);

    std::cout << "end";
    return 0;
}