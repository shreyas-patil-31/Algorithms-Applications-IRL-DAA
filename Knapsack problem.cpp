#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Item {
    string name;
    float value;
    float weight;
};

bool cmp(Item a, Item b) {
    double r1 = a.value / a.weight;
    double r2 = b.value / b.weight;
    return r1 > r2; 
}

int main() {
    int n;
    cout << "Enter number of items: ";
    cin >> n;

    vector<Item> items(n);
    for (int i = 0; i < n; i++) {
        cout << "Enter name, value and weight of item " << i+1 << ": ";
        cin >> items[i].name >> items[i].value >> items[i].weight;
    }

    float capacity;
    cout << "Enter knapsack capacity: ";
    cin >> capacity;

    sort(items.begin(), items.end(), cmp);

    float totalValue = 0;
    cout << "\nItems selected in knapsack:\n";
    for (int i = 0; i < n && capacity > 0; i++) {
        if (items[i].weight <= capacity) {
            capacity -= items[i].weight;
            totalValue += items[i].value;
            cout << "Full " << items[i].name << " (Value: " << items[i].value 
                 << ", Weight: " << items[i].weight << ")\n";
        } else {
            float fraction = capacity / items[i].weight;
            totalValue += items[i].value * fraction;
            cout << "Fraction " << fraction*100 << "% of " << items[i].name
                 << " (Value: " << items[i].value*fraction
                 << ", Weight: " << capacity << ")\n";
            capacity = 0;
        }
    }

    cout << "\nTotal value in knapsack: " << totalValue << endl;

    return 0;
}
