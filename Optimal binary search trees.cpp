#include <iostream>
#include <vector>
#include <cfloat>
#include <string>
using namespace std;

float optimalBST(vector<float>& freq, int n) {
    vector<vector<float>> cost(n, vector<float>(n, 0));

    for (int i = 0; i < n; i++)
        cost[i][i] = freq[i];

    for (int l = 2; l <= n; l++) {
        for (int i = 0; i <= n - l; i++) {
            int j = i + l - 1;
            cost[i][j] = FLT_MAX;

            float fsum = 0;
            for (int k = i; k <= j; k++) fsum += freq[k];

            for (int r = i; r <= j; r++) {
                float c = fsum;
                if (r > i) c += cost[i][r - 1];
                if (r < j) c += cost[r + 1][j];
                if (c < cost[i][j]) cost[i][j] = c;
            }
        }
    }

    return cost[0][n - 1];
}

int main() {
    int n;
    cout << "Enter number of emergency call types: ";
    cin >> n;

    vector<string> callTypes(n);
    vector<float> probabilities(n);

    cout << "Enter call types in alphabetical order:\n";
    for (int i = 0; i < n; i++)
        cin >> callTypes[i];

    cout << "Enter historical probability for each call type (sum <= 1):\n";
    for (int i = 0; i < n; i++)
        cin >> probabilities[i];

    float minCost = optimalBST(probabilities, n);

    cout << "\nMinimum expected time to identify a call type: " << minCost << endl;
    cout << "Frequently occurring emergencies should be near the root for faster dispatch.\n";

    return 0;
}
