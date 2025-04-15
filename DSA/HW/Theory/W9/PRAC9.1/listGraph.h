#pragma once

struct Node {
    int v;
    int w;
    Node* next;
};


struct listGraph {
    int n;
    Node** list;

    listGraph(int num);
    ~listGraph();

    void add(int x, int y, int w);
    void remove(int x, int y);

    int get(int x, int y);

    void DFS();
    void BFS();

private:
    void DFS_Core(int v, bool visited[]);
};

