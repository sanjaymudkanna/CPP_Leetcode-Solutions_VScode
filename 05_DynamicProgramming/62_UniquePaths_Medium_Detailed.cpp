// LeetCode Problem 62: Unique Paths - MEDIUM
// Time Complexity: O(m*n) | Space Complexity: O(m*n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Robot can only move right or down.
Count unique paths from top-left to bottom-right.

  m=3, n=3:
  S . .
  . . .
  . . E
  
  Unique paths = 6

APPROACH (DP):
dp[i][j] = number of ways to reach (i,j)
dp[i][j] = dp[i-1][j] + dp[i][j-1]
  (ways from above + ways from left)

Base case: dp[0][j] = 1, dp[i][0] = 1

EXAMPLE TRACE - m=3, n=3:
  
  Initial dp:
  1 1 1
  1 ? ?
  1 ? ?
  
  Fill dp[1][1] = dp[0][1] + dp[1][0] = 1 + 1 = 2
  1 1 1
  1 2 ?
  1 ? ?
  
  Fill dp[1][2] = dp[0][2] + dp[1][1] = 1 + 2 = 3
  1 1 1
  1 2 3
  1 ? ?
  
  Fill dp[2][1] = dp[1][1] + dp[2][0] = 2 + 1 = 3
  1 1 1
  1 2 3
  1 3 ?
  
  Fill dp[2][2] = dp[1][2] + dp[2][1] = 3 + 3 = 6
  1 1 1
  1 2 3
  1 3 6
  
  Result: 6

PATHS FOR m=3, n=3:
  RRDD: right right down down
  RDRD: right down right down
  RDDR: right down down right
  DRRD: down right right down
  DRDR: down right down right
  DDRR: down down right right

WHY DP WORKS:
- To reach (i,j), we must come from (i-1,j) or (i,j-1)
- Total ways = sum of ways from both sources
- Bottom-up calculation builds solution
*/

int uniquePaths(int m, int n) {
    vector<vector<int>> dp(m, vector<int>(n, 1));
    
    for (int i = 1; i < m; i++) {
        for (int j = 1; j < n; j++) {
            dp[i][j] = dp[i-1][j] + dp[i][j-1];
        }
    }
    
    return dp[m-1][n-1];
}

// Space-optimized version
int uniquePathsOptimized(int m, int n) {
    vector<int> dp(n, 1);
    
    for (int i = 1; i < m; i++) {
        for (int j = 1; j < n; j++) {
            dp[j] = dp[j] + dp[j-1];
        }
    }
    
    return dp[n-1];
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 62: Unique Paths - MEDIUM\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: 3x3 grid\n";
    cout << "─────────────────────────────────────────────────────\n";
    cout << "Grid:\n";
    cout << "S . .\n";
    cout << ". . .\n";
    cout << ". . E\n";
    cout << "Can only move right or down\n";
    cout << "Output: " << uniquePaths(3, 3) << "\n";
    cout << "Expected: 6\n";
    cout << "Paths: RRDD, RDRD, RDDR, DRRD, DRDR, DDRR\n\n";
    
    // Test Case 2
    cout << "Test 2: 2x2 grid\n";
    cout << "─────────────────────────────────────────────────────\n";
    cout << "Grid:\n";
    cout << "S .\n";
    cout << ". E\n";
    cout << "Output: " << uniquePaths(2, 2) << "\n";
    cout << "Expected: 2\n";
    cout << "Paths: RD, DR\n\n";
    
    // Test Case 3
    cout << "Test 3: 1x1 grid\n";
    cout << "─────────────────────────────────────────────────────\n";
    cout << "Grid:\n";
    cout << "S/E\n";
    cout << "Output: " << uniquePaths(1, 1) << "\n";
    cout << "Expected: 1\n\n";
    
    // Test Case 4
    cout << "Test 4: 4x3 grid\n";
    cout << "─────────────────────────────────────────────────────\n";
    int m = 4, n = 3;
    cout << "Grid: " << m << "x" << n << "\n";
    cout << "Output: " << uniquePaths(m, n) << "\n";
    cout << "Optimized: " << uniquePathsOptimized(m, n) << "\n";
    cout << "Both should match\n\n";
    
    // Test Case 5
    cout << "Test 5: 1x10 grid (single row)\n";
    cout << "─────────────────────────────────────────────────────\n";
    cout << "Grid: 1x10\n";
    cout << "Can only move right (no choice)\n";
    cout << "Output: " << uniquePaths(1, 10) << "\n";
    cout << "Expected: 1\n\n";
    
    return 0;
}
