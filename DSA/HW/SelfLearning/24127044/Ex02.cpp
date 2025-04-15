#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <queue>

using namespace std;

struct graph {
    int v;
    vector<vector<int>> adj;
};

graph* init() {
    graph* g = new graph();
    g->v = 0;
    g->adj = vector<vector<int>>(0);
    return g;
}

//a
void docDoThi(vector<vector<int>>& adjList, const char* tenFile) {
    ifstream fin(tenFile);
    int ver, eg;
    fin >> ver >> eg;
    //cout << ver << " " << eg <<endl;
    for (int i= 0; i < ver; i++) {
        vector<int> a;
        adjList.push_back(a);
    }
    for (int i=0; i<eg; ++i) {
        int x,y;
        fin >> x >> y;
        //cout << x << ' ' << y<<endl;
        adjList[x].push_back(y);
        adjList[y].push_back(x);
    }

    fin.close();
}

//b
void BFS(const vector<vector<int>>& adjList, int startNode)   {
    vector<bool> visited(adjList.size(), false);
    visited[startNode] = true;
    queue<int> q;
    q.push(startNode);

    while (!q.empty()) {
        int cur = q.front();
        q.pop();
        cout << cur << " ";
        for (int i = 0; i < adjList[cur].size(); ++i) {
            int ver = adjList[cur][i];
            if (!visited[ver]) {
                q.push(ver);
                visited[ver] = true;

            }
        }
    }
    cout <<endl;
}

//c
void Con_Core(const vector<vector<int>>& adjList, int startNode, vector<bool> &visited, string &s)   {
    visited[startNode] = true;
    queue<int> q;
    q.push(startNode);
    s = "";
    while (!q.empty()) {
        int cur = q.front();
        q.pop();
        s = s + to_string(cur) + " ";
        for (int i = 0; i < adjList[cur].size(); ++i) {
            int ver = adjList[cur][i];
            if (!visited[ver]) {
                q.push(ver);
                visited[ver] = true;

            }
        }
    }
}

void printCon(const vector<vector<int>>& adjList) {
    vector<bool> visited(adjList.size(), false);
    int n = 0;
    vector<string> arrS;
    for (int i = 0; i < adjList.size(); ++i) {
        if (!visited[i]) {
            ++n;
            string s;
            Con_Core(adjList, i, visited, s);
            arrS.push_back(s);
        }
    }
    cout << n <<endl;
    for (int i = 0; i < arrS.size(); ++i) {
        cout << arrS[i] << endl;
    }
}

//main
int main() {
    graph* g = init();
    docDoThi(g->adj, "graph.txt");
    g->v = g->adj.size();
    BFS(g->adj, 0);
    printCon(g->adj);
}