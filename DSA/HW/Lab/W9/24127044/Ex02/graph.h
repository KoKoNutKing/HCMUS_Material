#pragma once

struct Node {
    int v;
    Node* next;
};

struct List {
    Node* head;
    Node* tail;

    void addHead(int n);
    void removeHead();
};


struct Graph {
    int n;
    Node** adj;

    Graph(int num);
    void add(int x, int y);
    void remove(int x, int y);

    void conParts();
    void findCycles();

    void addConnect();
    void removeCycles();
private:
    void DFS_Core(int v, bool visited[]);
    void addConnect_Core(int v, bool visited[]);
    void findCycles_Core(int v, bool *visited, bool *inPath, int* path, int &index);
    void removeCycles_Core(int v, bool *visited, bool *inPath, int* path, int &index);
};
    