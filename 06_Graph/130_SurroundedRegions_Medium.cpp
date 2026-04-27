// LeetCode Problem 130: Surrounded Regions
// Difficulty: MEDIUM
// Time Complexity: O(m * n) | Space Complexity: O(m * n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Mark all 'O' regions surrounded by 'X' as 'X'.
'O' on edges and connected to edges remain 'O'.

APPROACH:
DFS from all edge 'O's to mark connected 'O's.
Mark remaining 'O's as 'X'.
*/

void dfs(vector<vector<char>>& board, int i, int j, int m, int n) {
    if (i < 0 || i >= m || j < 0 || j >= n || board[i][j] != 'O') {
        return;
    }
    
    board[i][j] = 'T';  // Temporary mark
    
    dfs(board, i + 1, j, m, n);
    dfs(board, i - 1, j, m, n);
    dfs(board, i, j + 1, m, n);
    dfs(board, i, j - 1, m, n);
}

void solve(vector<vector<char>>& board) {
    if (board.empty()) return;
    
    int m = board.size();
    int n = board[0].size();
    
    // DFS from all edge 'O's
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if ((i == 0 || i == m - 1 || j == 0 || j == n - 1) && board[i][j] == 'O') {
                dfs(board, i, j, m, n);
            }
        }
    }
    
    // Mark remaining 'O's as 'X' and restore 'T's to 'O'
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (board[i][j] == 'O') {
                board[i][j] = 'X';
            } else if (board[i][j] == 'T') {
                board[i][j] = 'O';
            }
        }
    }
}

int main() {
    cout << "Test: Surrounded Regions\n";
    cout << "Uses DFS to identify regions connected to edges\n";
    cout << "Marks surrounded regions\n";
    
    return 0;
}
