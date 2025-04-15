#include <iostream>
#include <queue>

#include "listGraph.h"

listGraph::listGraph(int num) {
    n = num;
    list = new Node*[n];
    for (int i = 0; i < n; ++i) {
        list[i] = nullptr;
    }
}

listGraph::~listGraph() {
    for (int i = 0; i < n; i++) {
        Node* cur, *tmp;
        for (cur = list[i]; cur; tmp = cur, cur = cur->next) {
            delete tmp;
        }
    }

    delete [] list;
}

void listGraph::add(int x, int y, int w) {
    list[x] = new Node{y, w, list[x]};

}

void listGraph::remove(int x, int y) {
    Node* cur, *prev;
    for (cur = list[x]; cur; prev = cur, cur = cur->next) {
        if (cur->v == y) {
            if (prev) {
                prev->next = cur->next;
            } else {
                list[x] = cur->next;
            }
            delete cur;
            return;
        }
    }
}

int listGraph::get(int x, int y) {
    Node* cur;
    for (cur = list[x]; cur; cur = cur->next) {
        if (cur->v == y) {
            return cur->w;
        }
    }
    return 0;
}

void listGraph::DFS() {
    bool visited[n] = {false};
    for (int i = 0; i < n; ++i) {
        if (!visited[i]) {
            DFS_Core(i, visited);
        }
    }
    std::cout << std::endl;
}

void listGraph::DFS_Core(int v, bool visited[]) {
    visited[v] = 1;
    std::cout << v << " ";

    Node* cur;
    for (cur = list[v]; cur; cur = cur->next) {
        if (!visited[cur->v]) {
            DFS_Core(cur->v, visited);
        }
    }
}

void listGraph::BFS() {
    bool visited[n] = {false};
    for (int i = 0; i < n; ++i) {
        if (!visited[i]) {
            std::queue<int> q;
            q.push(i);
            visited[i] = true;

            while (!q.empty()) {
                int vertex = q.front();
                q.pop();
                std::cout << vertex << " ";

                Node* cur;
                for (cur = list[vertex]; cur; cur = cur->next) {
                    if (!visited[cur->v]) {
                        visited[cur->v] = true;
                        q.push(cur->v);
                    }
                }
            }
        }
    }
    std::cout << std::endl;   
}