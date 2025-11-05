#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int binarySearch(const vector<string>& books, int low, int high, const string& target) {
    if (low > high)
        return -1; 

    int mid = low + (high - low) / 2;

    if (books[mid] == target)
        return mid; 
    else if (books[mid] > target)
        return binarySearch(books, low, mid - 1, target);
    else
        return binarySearch(books, mid + 1, high, target);
}

int main() {
    vector<string> books = {
        "A Game of Thrones", "Atomic Habits", "Clean Code",
        "Data Structures and Algorithms", "Design Patterns",
        "Introduction to Algorithms", "The Pragmatic Programmer"
    };

    sort(books.begin(), books.end());

    cout << " Welcome to the Online Bookstore!\n";
    cout << "Available books:\n";
    for (const string& b : books)
        cout << " - " << b << endl;

    string target;
    cout << "\nEnter the book title to search: ";
    getline(cin, target);

    int result = binarySearch(books, 0, books.size() - 1, target);

    if (result != -1)
        cout << "\nBook found at position " << result + 1 << " in the catalog.\n";
    else
        cout << "\nSorry, book not found in the catalog.\n";

    return 0;
}
