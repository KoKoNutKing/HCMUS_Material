#include <iostream>
#include <queue>
#include <vector>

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

void Graph::printEdges() {
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            if (mat[i][j] != 0) {
                std::cout << i << " -> " << j << ": " << mat[i][j] << std::endl;
            }
        }
    }
}

void Graph::printConnected() {
    bool visited[n] = {false};
    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            DFS_Core(i, visited);
            std::cout << std::endl;
        }
    }

}

void Graph::printCycles() {
    bool visited[n] = {false};
    for (int i = 0; i < n; ++i) {
        if (!visited[i]) {
            std::vector<int> path;
            path.push_back(i);
            printCycles_Core(i, visited, path);
        }
    }

}

void Graph::printCycles_Core(int node, bool visited[], std::vector<int> path) {
    bool flag = 0;
    visited[node] = true;
    // std::cout << "node: " << node << " ";
    // for (int i= 0; i < path.size() - 1; ++i) {
    //     std::cout << path[i] << " ";
    // }
    // std::cout << std::endl;
    for (int i= 0; i < path.size() - 1; ++i) {
        if (node == path[i]) {
            flag = 1;
        }
        if (flag) {
         std::cout << path[i] << "->";
        }
    }
    if (flag) {
        std::cout << node << std::endl;
        return;
    }
    for (int i = 0; i < n; ++i) {
        if (mat[node][i] != 0) {
            path.push_back(i);
            printCycles_Core(i, visited, path);
            path.pop_back();
        }
    }
}

void Graph::printPaths(int x, int y) {
    bool **visited = new bool *[n];
    visited[0] = new bool [n * n];
    for (int i = 0; i < n; ++i) {
        visited[i] = visited[0] + i * n;
        for (int j = 0; j < n; ++j) {
            visited[i][j] = false;
        }
    }
    std::vector<int> path;
    path.push_back(x);
    printPaths_Core(x, y, visited, path);


    delete [] visited[0];
    delete [] visited;
}

void Graph::printPaths_Core(int x, int y, bool **visited, std::vector<int> path) {
    if (path[path.size() - 1] == y) {
        for (int i = 0; i < path.size(); ++i) {
            std::cout << path[i] << "->";
            
        }
        std::cout << std::endl;
        return;
    }
    //std::cout << std::endl;
    for (int i = 0; i < n; ++i) {
        if (mat[x][i] != 0 && !visited[x][i]) {
            visited[x][i] = true;
            path.push_back(i);
            printPaths_Core(i, y, visited, path);
            visited[x][i] = false;
            path.pop_back();
            
        }
    }
}