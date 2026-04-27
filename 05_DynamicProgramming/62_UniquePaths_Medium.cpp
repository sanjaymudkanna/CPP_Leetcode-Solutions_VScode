// LeetCode Problem 62: Unique Paths
// Difficulty: MEDIUM
// Time Complexity: O(m * n) | Space Complexity: O(m * n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Count unique paths from top-left to bottom-right in m x n grid.
Can only move right or down.

APPROACH:
Use dynamic programming.
dp[i][j] = dp[i-1][j] + dp[i][j-1]
*/

int uniquePaths(int m, int n) {
    vector<vector<int>> dp(m, vector<int>(n, 1));
    
    // Fill the DP table
    for (int i = 1; i < m; i++) {
        for (int j = 1; j < n; j++) {
            dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
        }
    }
    
    return dp[m - 1][n - 1];
}

int main() {
    // Test Case 1
    cout << "Test 1: m = 3, n = 7\n";
    cout << "Output: " << uniquePaths(3, 7) << "\n";
    cout << "Expected: 28\n\n";
    
    // Test Case 2
    cout << "Test 2: m = 3, n = 2\n";
    cout << "Output: " << uniquePaths(3, 2) << "\n";
    cout << "Expected: 3\n\n";
    
    // Test Case 3
    cout << "Test 3: m = 1, n = 1\n";
    cout << "Output: " << uniquePaths(1, 1) << "\n";
    cout << "Expected: 1\n";
    
    return 0;
}
