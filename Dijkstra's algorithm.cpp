#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;
void dijkstra(int V, vector<vector<pair<int, int>>>& graph, int source) {
    vector<int> dist(V, INT_MAX);   
    dist[source] = 0;

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0, source});

    while (!pq.empty()) {
        int u = pq.top().second;
        int currentDist = pq.top().first;
        pq.pop();

        for (auto& neighbor : graph[u]) {
            int v = neighbor.first;
            int weight = neighbor.second;

            if (dist[v] > currentDist + weight) {
                dist[v] = currentDist + weight;
                pq.push({dist[v], v});
            }
        }
    }

    cout << "\nShortest Distances from Source City " << source << ":\n";
    for (int i = 0; i < V; i++) {
        cout << "To City " << i << " -> " << dist[i] << " km\n";
    }
}

int main() {
    int V = 6;
    vector<vector<pair<int, int>>> graph(V);

    graph[0].push_back({1, 10});
    graph[0].push_back({2, 15});
    graph[1].push_back({3, 12});
    graph[2].push_back({4, 10});
    graph[3].push_back({4, 2});
    graph[3].push_back({5, 1});
    graph[4].push_back({5, 5});

    int source = 0; 
    cout << " City Navigation System - Shortest Route Finder using Dijkstra’s Algorithm\n";
    dijkstra(V, graph, source);

    return 0;
}
