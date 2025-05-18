#include <iostream>
#include <vector>
#include <queue>
#include <climits> // For INT_MAX

using namespace std;

int main() {
    int n = 5; // number of nodes
    vector<vector<pair<int, int>>> adj(n);

    // Add undirected edges: adj[u].push_back({v, weight});
    adj[0].push_back({1, 2});
    adj[1].push_back({0, 2});

    adj[0].push_back({4, 8});
    adj[4].push_back({0, 8});

    adj[1].push_back({2, 3});
    adj[2].push_back({1, 3});

    adj[1].push_back({3, 8});
    adj[3].push_back({1, 8});

    adj[1].push_back({4, 5});
    adj[4].push_back({1, 5});

    adj[2].push_back({4, 3});
    adj[4].push_back({2, 3});

    // Prim's setup
    vector<bool> visited(n, false);
    vector<int> dist(n, INT_MAX);
    vector<int> par(n, -1);
    int start = 0;
    dist[start] = 0;

    // Min-heap: {weight, vertex}
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;
    pq.push({0, start});

    int mst_cost = 0;

    while (!pq.empty()) {
        auto [cost, u] = pq.top();
        pq.pop();

        if (visited[u]) continue;
        visited[u] = true;
        cout << u << " " << par[u] << ": " << cost << endl;
        for (auto [v, weight] : adj[u]) {
            if (dist[u] + weight < dist[v]) {
                dist[v] = dist[u] + weight;
                par[v] = u;
                pq.push({dist[u] + weight, v});
            }
        }
    }
    int a = 4;
    while (a != -1) {
        cout << a << ' ';
        a = par[a];
    }
    cout << "Minimum Spanning Tree cost = " << mst_cost << endl;

    return 0;
}
