// LeetCode Problem 63: Unique Paths II - MEDIUM
// Time Complexity: O(m*n) | Space Complexity: O(m*n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Count unique paths in grid with obstacles
Can only move right or down
1 = obstacle, 0 = empty

APPROACH (Dynamic Programming):
1. dp[i][j] = ways to reach (i,j)
2. If obstacle, dp[i][j] = 0
3. Else, dp[i][j] = dp[i-1][j] + dp[i][j-1]

EXAMPLE TRACE: 3x3 with obstacle at (1,1)
  Grid:
  0 0 0
  0 1 0
  0 0 0
  
  DP table:
  1 1 1
  1 0 1
  1 1 2
  
  Result: 2 paths
  Path 1: RRDDR
  Path 2: DDRRD

TIME COMPLEXITY: O(m*n)
SPACE COMPLEXITY: O(m*n) or O(n) optimized
*/

int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
    if (obstacleGrid.empty() || obstacleGrid[0][0] == 1) return 0;
    
    int m = obstacleGrid.size();
    int n = obstacleGrid[0].size();
    
    vector<vector<long long>> dp(m, vector<long long>(n, 0));
    dp[0][0] = 1;
    
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (obstacleGrid[i][j] == 1) {
                dp[i][j] = 0;
            } else if (i == 0 && j == 0) {
                dp[i][j] = 1;
            } else {
                if (i > 0) dp[i][j] += dp[i-1][j];
                if (j > 0) dp[i][j] += dp[i][j-1];
            }
        }
    }
    
    return dp[m-1][n-1];
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 63: Unique Paths II - MEDIUM\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: With obstacle\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<int>> grid1 = {{0,0,0}, {0,1,0}, {0,0,0}};
    cout << "Grid (0=empty, 1=obstacle):\n";
    for (auto& row : grid1) {
        for (int x : row) cout << x << " ";
        cout << "\n";
    }
    cout << "Paths: " << uniquePathsWithObstacles(grid1) << "\n";
    cout << "Expected: 2\n\n";
    
    // Test Case 2
    cout << "Test 2: Obstacle at start\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<int>> grid2 = {{1,0}, {0,0}};
    cout << "Start is blocked\n";
    cout << "Paths: " << uniquePathsWithObstacles(grid2) << "\n";
    cout << "Expected: 0\n\n";
    
    // Test Case 3
    cout << "Test 3: No obstacles\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<int>> grid3 = {{0,0}, {0,0}};
    cout << "2x2 grid, no obstacles\n";
    cout << "Paths: " << uniquePathsWithObstacles(grid3) << "\n";
    cout << "Expected: 2\n\n";
    
    return 0;
}
