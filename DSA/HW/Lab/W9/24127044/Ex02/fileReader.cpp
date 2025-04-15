#include <iostream>
#include <fstream>
#include <cstring>

#include "graph.h"
#include "fileReader.h"

Graph* txtToGraph(const char filename[]) {
    std::ifstream fin(filename);

    int n = 0;
    Node* tmp[100] {nullptr};
    
    char line[100];
    char* edges = nullptr;
    while (fin.getline(line, 100)) {
        ++n;
        char* v = strtok_s(line, ":", &edges);
        //std::cout << v << ": ";
        int vertex = atoi(v);
        
        char* e = strtok(edges, ",");
        while (e) {
            //add head
            //std::cout << e << ", ";
            tmp[vertex] = new Node{atoi(e), tmp[vertex]};
            e = strtok(NULL, ",");
        }
    }

    Graph *g = new Graph(n + 1);
    for (int i = 0; i < n + 1; ++i) {
        g->adj[i] = tmp[i];
    }

    return g;
}