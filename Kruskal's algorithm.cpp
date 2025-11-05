#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Edge {
    int src, dest, weight;
};

bool compare(Edge a, Edge b) {
    return a.weight < b.weight;
}

int findParent(int node, vector<int>& parent) {
    if (node == parent[node])
        return node;
    return parent[node] = findParent(parent[node], parent);
}

void unionSet(int u, int v, vector<int>& parent, vector<int>& rank) {
    u = findParent(u, parent);
    v = findParent(v, parent);

    if (rank[u] < rank[v])
        parent[u] = v;
    else if (rank[u] > rank[v])
        parent[v] = u;
    else {
        parent[v] = u;
        rank[u]++;
    }
}

void kruskalMST(vector<Edge>& edges, int V) {
    sort(edges.begin(), edges.end(), compare);

    vector<int> parent(V);
    vector<int> rank(V, 0);
    for (int i = 0; i < V; i++)
        parent[i] = i;

    cout << "\nOptimal Road Connections between Cities:\n";
    cout << "City1 - City2   :   Road Cost\n";

    int totalCost = 0;
    int edgesUsed = 0;

    for (auto& e : edges) {
        if (edgesUsed == V - 1) break;

        int uParent = findParent(e.src, parent);
        int vParent = findParent(e.dest, parent);

        if (uParent != vParent) {
            cout << "   " << e.src << "   -   " << e.dest << "      :    " << e.weight << endl;
            totalCost += e.weight;
            unionSet(uParent, vParent, parent, rank);
            edgesUsed++;
        }
    }

    cout << "\nTotal Minimum Road Construction Cost = " << totalCost << " units\n";
}

int main() {
    int V = 6; 
    vector<Edge> edges = {
        {0, 1, 4},
        {0, 2, 3},
        {1, 2, 1},
        {1, 3, 2},
        {2, 3, 4},
        {3, 4, 2},
        {4, 5, 6}
    };

    cout << "National Highway Planning using Kruskal’s Algorithm\n";
    kruskalMST(edges, V);

    return 0;
}
