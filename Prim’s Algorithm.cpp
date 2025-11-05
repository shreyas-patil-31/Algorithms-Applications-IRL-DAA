#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int selectMinVertex(vector<int>& value, vector<bool>& visited, int n) {
    int minVertex = -1;
    for(int i = 0; i < n; i++) {
        if(!visited[i] && (minVertex == -1 || value[i] < value[minVertex]))
            minVertex = i;
    }
    return minVertex;
}

void primsMST(vector<vector<int>>& graph, int n) {
    vector<int> parent(n, -1);     
    vector<int> value(n, INT_MAX); 
    vector<bool> visited(n, false);

    value[0] = 0;

    for(int i = 0; i < n - 1; i++) {
        int u = selectMinVertex(value, visited, n);
        visited[u] = true;

        for(int v = 0; v < n; v++) {
            if(graph[u][v] != 0 && !visited[v] && graph[u][v] < value[v]) {
                value[v] = graph[u][v];
                parent[v] = u;
            }
        }
    }

    cout << "\nOptimal Cable Connections between Offices:\n";
    cout << "Office1 - Office2  :  Cable Cost\n";
    int totalCost = 0;
    for(int i = 1; i < n; i++) {
        cout << "   " << parent[i] << "   -   " << i << "      :    " << graph[i][parent[i]] << endl;
        totalCost += graph[i][parent[i]];
    }

    cout << "\nTotal Minimum Cable Cost = " << totalCost << " units\n";
}

int main() {
    int n = 5;

    vector<vector<int>> graph = {
        {0, 10, 0, 30, 45},
        {10, 0, 50, 40, 0},
        {0, 50, 0, 20, 35},
        {30, 40, 20, 0, 55},
        {45, 0, 35, 55, 0}
    };

    cout << "Company Network - Minimum Cable Installation using Prim's Algorithm\n";
    primsMST(graph, n);

    return 0;
}
