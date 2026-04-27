// LeetCode Problem 64: Minimum Path Sum - MEDIUM
// Time Complexity: O(m*n) | Space Complexity: O(m*n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find minimum sum path from top-left to bottom-right
Can only move right or down

APPROACH (DP):
1. dp[i][j] = minimum sum to reach (i,j)
2. dp[i][j] = grid[i][j] + min(dp[i-1][j], dp[i][j-1])
3. Base: dp[0][0] = grid[0][0]

EXAMPLE TRACE: 3x3 grid
  Grid:
  1 3 1
  1 5 1
  4 2 1
  
  DP (minimum path sum):
  1  4  5
  2  7  6
  6  8  7
  
  Path: 1→3→1→1→1→1→1 = 7

TIME COMPLEXITY: O(m*n)
SPACE COMPLEXITY: O(m*n) or O(n) optimized
*/

int minPathSum(vector<vector<int>>& grid) {
    if (grid.empty()) return 0;
    
    int m = grid.size();
    int n = grid[0].size();
    
    vector<vector<int>> dp(m, vector<int>(n, 0));
    dp[0][0] = grid[0][0];
    
    // Fill first column
    for (int i = 1; i < m; i++) {
        dp[i][0] = dp[i-1][0] + grid[i][0];
    }
    
    // Fill first row
    for (int j = 1; j < n; j++) {
        dp[0][j] = dp[0][j-1] + grid[0][j];
    }
    
    // Fill rest
    for (int i = 1; i < m; i++) {
        for (int j = 1; j < n; j++) {
            dp[i][j] = grid[i][j] + min(dp[i-1][j], dp[i][j-1]);
        }
    }
    
    return dp[m-1][n-1];
}

void printGrid(vector<vector<int>>& grid) {
    for (auto& row : grid) {
        for (int x : row) cout << x << " ";
        cout << "\n";
    }
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 64: Minimum Path Sum - MEDIUM\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: 3x3 grid\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<int>> grid1 = {{1,3,1}, {1,5,1}, {4,2,1}};
    cout << "Grid:\n";
    printGrid(grid1);
    cout << "Min path sum: " << minPathSum(grid1) << "\n";
    cout << "Expected: 7\n";
    cout << "Path: (0,0)→(0,1)→(0,2)→(1,2)→(2,2)\n";
    cout << "Sum: 1+3+1+1+1 = 7\n\n";
    
    // Test Case 2
    cout << "Test 2: 2x2 grid\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<int>> grid2 = {{1,4}, {1,2}};
    cout << "Grid:\n";
    printGrid(grid2);
    cout << "Min path sum: " << minPathSum(grid2) << "\n";
    cout << "Expected: 4\n\n";
    
    return 0;
}
