#include <iostream>
using namespace std;

int partition(float prices[], int low, int high) {
    float pivot = prices[high];
    int i = (low - 1);

    for (int j = low; j <= high - 1; j++) {
        if (prices[j] < pivot) {
            i++;
            swap(prices[i], prices[j]);
        }
    }
    swap(prices[i + 1], prices[high]);
    return (i + 1);
}

void quickSort(float prices[], int low, int high) {
    if (low < high) {
        int pi = partition(prices, low, high);
        quickSort(prices, low, pi - 1);
        quickSort(prices, pi + 1, high);
    }
}

int main() {
    int n;
    cout << "Enter number of products: ";
    cin >> n;

    float* prices = new float[n];  

    cout << "Enter the prices of products:\n";
    for (int i = 0; i < n; i++)
        cin >> prices[i];

    quickSort(prices, 0, n - 1);

    cout << "\nProduct Prices after Quick Sort:\n";
    for (int i = 0; i < n; i++)
        cout << prices[i] << " ";

    cout << endl;

    delete[] prices;  
    return 0;
}
