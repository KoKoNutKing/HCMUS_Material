#include <iostream>
#include <fstream>
#include <cstring>

#include "fileReader.h"
#include "matrixGraph.h"

matrixGraph* txtToGraph(const char txt[]) {
    std::ifstream fin(txt);
    char line[100];
    char *tok;
    char *context = nullptr;

    int tmp[100];
    int n = 0;

    fin.getline(line, 100);
    tok = strtok_s(line, " ", &context);
    for (; tok != nullptr; ) {
        tmp[n++] = atoi(tok);
        tok = strtok_s(nullptr, " ", &context);
    }

    matrixGraph *g = new matrixGraph(n);
    for (int i = 0; i < n; i++) {
        g->mat[0][i] = tmp[i];
    }
    for (int i = 1; i < n; i++) {
        fin.getline(line, 100);
        tok = strtok_s(line, " ", &context);
        for (int j = 0; tok != nullptr; j++) {
            g->mat[i][j] = atoi(tok);
            tok = strtok_s(nullptr, " ", &context);
        }
    }

    return g;
}
