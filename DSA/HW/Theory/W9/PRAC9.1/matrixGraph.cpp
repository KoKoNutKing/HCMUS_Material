#include <iostream>
#include <queue>

#include "matrixGraph.h"

Graph::Graph(int num) {
    n = num;
    mat = new int*[n];
    mat[0] = new int[n*n];

    for (int i = 0; i < n; i++) {
        mat[i] = mat[0] + i * n;
        for (int j = 0; j < n; j++) {
            mat[i][j] = 0;
        }
    }
}

Graph::~Graph() {
    n = 0;
    delete [] mat[0];
    delete [] mat;
}

void Graph::add(int x, int y, int w) {
    mat[x][y] = w;
}

void Graph::remove(int x, int y) {
    mat[x][y] = 0;
}

int Graph::get(int x, int y) {
    return mat[x][y];
}

void Graph::DFS() {
    bool visited[n] = {false};
    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            DFS_Core(i, visited);
        }
    }

    std::cout << std::endl;
}

void Graph::DFS_Core(int node, bool visited[]) {
    std::cout << node << " ";
    visited[node] = 1;
    for (int i = 0; i < n; i++) {
        if (mat[node][i] && !visited[i]) {
            DFS_Core(i, visited);
        }
    }
}

void Graph::BFS() {
    bool visited[n] = {false};
    for (int i = 0; i < n; ++i) {
        if (!visited[i]) {
            std::queue<int> q;
            q.push(i);
            visited[i] = true;

            while (!q.empty()) {
                int cur = q.front();
                q.pop();
                std::cout << cur << " ";
                
                for (int j = 0; j < n; ++j) {
                    if (mat[cur][j] != 0 && !visited[j]) {
                        q.push(j);
                        visited[j] = true;
                    }
                }
            }
        }
    }
    std::cout << std::endl;
}