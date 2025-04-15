#pragma once

#include <iostream>

struct matrixGraph {
    int n;
    int** mat;

    matrixGraph(int num);
    ~matrixGraph();

    void dfs(int n);

private:
    void dfs_Core(int vertex, bool* visited);
};
