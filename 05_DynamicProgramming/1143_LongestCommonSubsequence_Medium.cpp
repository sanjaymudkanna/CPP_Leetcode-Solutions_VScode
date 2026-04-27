// LeetCode Problem 1143: Longest Common Subsequence  
// Difficulty: MEDIUM
// Time Complexity: O(m * n) | Space Complexity: O(m * n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find length of longest common subsequence between two strings.

APPROACH:
Dynamic Programming.
dp[i][j] = LCS length of text1[0..i-1] and text2[0..j-1]
*/

int longestCommonSubsequence(string text1, string text2) {
    int m = text1.length();
    int n = text2.length();
    vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));
    
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (text1[i - 1] == text2[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1] + 1;
            } else {
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            }
        }
    }
    
    return dp[m][n];
}

int main() {
    // Test Case 1
    string text1_1 = "abc";
    string text2_1 = "abc";
    cout << "Test 1: text1 = \"" << text1_1 << "\", text2 = \"" << text2_1 << "\"\n";
    cout << "Output: " << longestCommonSubsequence(text1_1, text2_1) << "\n";
    cout << "Expected: 3\n\n";
    
    // Test Case 2
    string text1_2 = "abc";
    string text2_2 = "bca";
    cout << "Test 2: text1 = \"" << text1_2 << "\", text2 = \"" << text2_2 << "\"\n";
    cout << "Output: " << longestCommonSubsequence(text1_2, text2_2) << "\n";
    cout << "Expected: 2\n";
    
    return 0;
}
