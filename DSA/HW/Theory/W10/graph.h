#pragma once

#include <iostream>
#include <vector>

using namespace std;

struct graph {
    int v;
    vector<vector<pair<int,int>>> lst;
    vector<int> par;

    graph(int v): v(v), lst(v), par(v) {};

    void add(int x, int y, int w);
    int find(int x);
    bool unionSet(int x, int y);
    void kruskal();
    int prim();

};
