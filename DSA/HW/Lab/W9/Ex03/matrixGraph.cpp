#include <iostream>

#include "matrixGraph.h"

matrixGraph::matrixGraph(int num) {
    n= num;
    mat = new int*[n];
    mat[0] = new int[n*n];
    for (int i = 0; i < n; i++) {
        mat[i] = mat[0] + i*n;
        for (int j = 0; j < n; j++) {
            mat[i][j] = 0;
        }
    }

}

matrixGraph::~matrixGraph() {
    delete[] mat[0];
    delete[] mat;
}

void matrixGraph::dfs(int vertex) {
    bool visited[vertex] = {0};
    dfs_Core(vertex, visited);

}

void matrixGraph::dfs_Core(int vertex, bool* visited) {
    visited[vertex] = 1;
    std::cout << vertex << " ";
    for (int i = 0; i < n; i++) {
        if (!visited[i] && mat[vertex][i] == 1) {
            dfs_Core(i, visited);
        }
    }

}
