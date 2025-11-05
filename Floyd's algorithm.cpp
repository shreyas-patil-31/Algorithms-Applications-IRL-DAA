#include <iostream>
#include <vector>
using namespace std;

#define INF 1e9

int main() {
    int n;
    cout << "Enter number of departments: ";
    cin >> n;

    vector<vector<int>> dist(n, vector<int>(n));

    cout << "Enter walking times between departments (-1 if no direct path):\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) dist[i][j] = 0;
            else {
                int t;
                cin >> t;
                dist[i][j] = (t == -1) ? INF : t;
            }
        }
    }

    // Floyd-Warshall Algorithm
    for (int k = 0; k < n; k++) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (dist[i][k] + dist[k][j] < dist[i][j])
                    dist[i][j] = dist[i][k] + dist[k][j];
            }
        }
    }

    cout << "\nShortest walking times between departments:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (dist[i][j] == INF) cout << "INF ";
            else cout << dist[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
