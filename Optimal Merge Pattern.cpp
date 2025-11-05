#include <iostream>
#include <queue>
using namespace std;

int main() {
    int n;
    cout << "Enter number of files: ";
    cin >> n;

    cout << "Enter the sizes of each file:\n";
    priority_queue<int, vector<int>, greater<int>> pq; 
    for (int i = 0; i < n; i++) {
        int size;
        cin >> size;
        pq.push(size); 
    }

    int totalCost = 0;

    cout << "\nMerging process:\n";
    while (pq.size() > 1) {

        int first = pq.top(); pq.pop();
        int second = pq.top(); pq.pop();

        int mergeCost = first + second;
        totalCost += mergeCost;

        cout << "Merge files of size " << first << " and " << second
             << " -> Cost: " << mergeCost << endl;

        pq.push(mergeCost); 
    }

    cout << "\nTotal minimal merge cost: " << totalCost << endl;

    return 0;
}
