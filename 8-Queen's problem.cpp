#include <iostream>
#include <vector>
using namespace std;

#define N 8
bool solutionFound = false;

bool isSafe(vector<int>& board, int row, int col) {
    for (int i = 0; i < row; i++) {
        if (board[i] == col || abs(board[i] - col) == abs(i - row))
            return false;
    }
    return true;
}

void printBoard(vector<int>& board) {
    cout << "VIP Seating Arrangement:\n";
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (board[i] == j) cout << "V "; // VIP seated
            else cout << ". ";
        }
        cout << endl;
    }
    cout << endl;
    solutionFound = true; // stop after printing first solution
}

void solve(vector<int>& board, int row) {
    if (solutionFound) return; // stop recursion if solution found

    if (row == N) {
        printBoard(board);
        return;
    }

    for (int col = 0; col < N; col++) {
        if (isSafe(board, row, col)) {
            board[row] = col;
            solve(board, row + 1);
        }
    }
}

int main() {
    vector<int> board(N, -1);
    solve(board, 0);
    return 0;
}
