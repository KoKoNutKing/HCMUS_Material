#pragma once

#include <vector>

//suppose it's directed graph.
struct Graph {
    int n;
    int** mat;

    Graph(int num);
    ~Graph();

    void add(int x, int y, int w);
    void remove(int x, int y);

    int get(int x, int y);
    void DFS();
    void BFS();

    void printEdges();
    void printConnected();
    void printCycles();
    void printPaths(int x, int y);

private:
    void DFS_Core(int node, bool visited[]);
    void printCycles_Core(int node, bool visited[], std::vector<int> path);
    void printPaths_Core(int x, int y, bool **visited, std::vector<int> path);
};


