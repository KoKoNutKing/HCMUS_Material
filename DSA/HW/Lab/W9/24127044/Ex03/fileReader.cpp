#include <iostream>
#include <fstream>
#include <cstring>

#include "matrixGraph.h"

matrixGraph* txtToMat(const char txt[]) {
    std::ifstream fin(txt);

    int n = 0;
    int tmp[100];

    char line[100];
    char *tok;
    char *context = nullptr;

    //1st to get n;
    fin.getline(line, 100);
    tok = strtok_s(line, " ", &context);
    while (tok != NULL) {
        tmp[n] = atoi(tok);
        n++;
        tok = strtok_s(NULL, " ", &context);
    }

    matrixGraph *g = new matrixGraph(n);
    for (int i = 0; i < n; ++i) {
        g->mat[0][i] = tmp[i];
    }

    //start read + graph at same time
    for (int i = 1; i < n; ++i) {
        fin.getline(line, 100);
        tok = strtok_s(line, " ", &context);
        for (int j = 0; tok != NULL; ++j) {
            g->mat[i][j] = atoi(tok);
            tok = strtok_s(nullptr, " ", &context);
        }
    }

    return g;
}