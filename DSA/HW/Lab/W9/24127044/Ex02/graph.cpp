#include <iostream>

#include "graph.h"

void List::addHead(int n) {
    head = new Node{n, head};
}

void List::removeHead() {
    if (!head || !head->next) {
        delete head;
        return;
    }

    Node* tmp = head->next;
    delete head;
    head = tmp;
}

Graph::Graph(int num) {
    n = num;
    adj = new Node*[n];

    for (int i = 0; i < n; ++i) {
        adj[i] = nullptr;
    }

}

void Graph::add(int x, int y) {
    if (x != y) adj[x] = new Node{y, adj[x]};
}

void Graph::remove(int x, int y) {
    Node* cur, *prev;
    for (cur = adj[x], prev = nullptr; cur; prev = cur, cur = cur->next) {
        if (cur->v == y) {
            if (prev) {
                prev->next = cur->next;
            } else {
                adj[x] = cur->next;
            }
            delete cur;
            return;
        }
    }
}

void Graph::conParts() {
    bool visited[n] = {false};
    for (int i = 1; i < n; ++i) {
        if (!visited[i]) {
            DFS_Core(i, visited);
            std::cout << std::endl;
        }
    }
}


void Graph::DFS_Core(int v, bool visited[]) {
    visited[v] = 1;
    std::cout << v << " ";

    Node* cur;
    for (cur = adj[v]; cur; cur = cur->next) {
        if (!visited[cur->v]) {
            DFS_Core(cur->v, visited);
        }
    }
}

void Graph::findCycles() {
    bool visited[n] = {false};
    bool recStack[n] = {false};
    int path[n*n] = {0};
    int index = 0;

    for (int i = 1; i < n; ++i) {
        if (!visited[i]) {
            findCycles_Core(i, visited, recStack, path, index);
        }
    }


}

void Graph::findCycles_Core(int v, bool *visited, bool *inPath, int* path, int &index) {
    //visit ?
    //check if in path

    //for 
    //if not visited: recur (to do dfs) and return true (break loop)
    //till find cycle (use else if), print cycles

    //if dont find traceback and return false;
    visited[v] = 1;
    inPath[v] = 1;
    path[index++] = v;

    Node* cur;
    for (cur = adj[v]; cur; cur = cur->next) {
        if (!visited[cur->v]) {
            findCycles_Core(cur->v, visited, inPath, path, index);
        } else if (inPath[cur->v] && index > 2) {
            bool found = false;
            //std::cout << cur->v << ": ";
            for (int i = 0; i < index; ++i) {
                if (path[i] == cur->v && index - i > 2) {
                    found = true;
                }
                if (found) {
                    std:: cout << path[i] << "->";
                }
            }
            if (found) std::cout << cur->v << std::endl;
        }
    }

    inPath[v] = 0;
    index--;
}

void Graph::addConnect() {
    bool visited[n] = {false};
    int toConnect = 1;
    for (int i = 1; i < n; ++i) {
        if (!visited[i]) {
            addConnect_Core(i, visited);
            add(toConnect, i);
            toConnect = i;
        }
    }
}


void Graph::addConnect_Core(int v, bool visited[]) {
    visited[v] = 1;

    Node* cur;
    for (cur = adj[v]; cur; cur = cur->next) {
        if (!visited[cur->v]) {
            addConnect_Core(cur->v, visited);
        }
    }
}

void Graph::removeCycles() {
    bool visited[n] = {false};
    bool inPath[n] = {0};
    int index = 0;
    int path[n*n] = {0};

    for (int i = 1; i < n; ++i) {
        if (!visited[i]) {
            removeCycles_Core(i, visited, inPath, path, index);
        }
    }
}

void Graph::removeCycles_Core(int v, bool visited[], bool inPath[], int *path, int &index) {
        //visit ?
    //check if in path
    //add to path

    //for 
    //if not visited: recur (to do dfs) and return true (break loop)
    //till find cycle (use else if), print cycles

    //if dont find traceback and return false;
    visited[v] = 1;
    inPath[v] = 1;
    path[index++] = v;

    Node *cur;
    for (cur = adj[v]; cur; cur = cur->next) {
        if (!visited[cur->v]) {
            removeCycles_Core(cur->v, visited, inPath, path, index);
        } else if (inPath[cur->v]) {
            for (int i = 0; i < index; ++i) {
                if (path[i] == cur->v && index - i > 2) {
                    remove(path[i], path[index - 1]);
                    remove(path[index - 1], path[i]);
                    break;
                }
            }
        }

    }

    inPath[v] = 0;
    index--;

}