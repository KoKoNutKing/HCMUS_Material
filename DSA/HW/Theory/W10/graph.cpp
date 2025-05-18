#include <iostream>
#include <vector>
#include <algorithm>

#include "graph.h"

using namespace std;

void graph::add(int x, int y, int w) {
    lst[x].push_back({y,w});
    lst[y].push_back({x,w});
}

int graph::find(int x) {
    if (par[x] != x) {
        par[x] = find(par[x]);
    } 
    return par[x];
}

bool graph::unionSet(int x, int y) {
    int xset = find(x);
    int yset = find(y);
    if (xset != yset) {
        par[yset] = xset;
        return true;
    }
    return false;
}

void graph::kruskal() {
    vector<tuple<int, int, int>> edges;
    for (int x = 0;x < v; ++x) {
        for (auto &[y, w]:lst[x]) {
            edges.push_back({w, x, y});
        }
    }
    sort(edges.begin(), edges.end());

    for (int i = 0; i < v; ++i) {
        par[i] = i;
    }

    for (auto &[w,x,y] : edges) {
        if (unionSet(x,y)) {
            cout << x << " - " << y << " : " << w << endl;

        }
    }

}

int graph::prim() {
    vector<bool> visited(v, false);
    vector<int> dist(v, INT_MAX);
    int sum = 0;
    for (int i = 0; i < v; ++i) {
        par[i] = -1;
    }
    dist[0] = 0;

    for (int i = 0; i < v - 1; ++i) {
        int min = INT_MAX, u = -1;
        for (int j = 0; j < v; ++j) {
            if (!visited[j] && dist[j] < min) {
                min = dist[j];
                u = j;
            }
        }

        cout << u << ": " << min << endl;

        sum += min;
        visited[u] = true;
        for (auto &[neighbor, weight] : lst[u]) {
            if (!visited[neighbor] && weight < dist[neighbor]) {
                dist[neighbor] = weight;
                par[neighbor] = u;
            }
        }
    }
    return sum;

}

