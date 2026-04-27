// LeetCode Problem 97: Interleaving String - HARD
// Time Complexity: O(m*n) | Space Complexity: O(m*n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Check if s3 is interleaving of s1 and s2

Example:
  s1 = "aab", s2 = "cab", s3 = "caataab"
  Yes: ca + a + taab = cab + aab → interleaved

APPROACH (DP):
1. dp[i][j] = s3[0..i+j-1] is interleaving of s1[0..i] and s2[0..j]
2. Transition:
   - If last char from s1 matches: dp[i][j] |= dp[i-1][j]
   - If last char from s2 matches: dp[i][j] |= dp[i][j-1]

EXAMPLE TRACE: s1="aa", s2="ab", s3="aaba"
  
  DP table (i x j):
       ""  a   b
  ""  T   F   F
  a   T   T   F
  a   T   T   T
  
  Result: True

TIME COMPLEXITY: O(m*n)
SPACE COMPLEXITY: O(m*n)
*/

bool isInterleave(string s1, string s2, string s3) {
    int m = s1.size();
    int n = s2.size();
    if (m + n != s3.size()) return false;
    
    vector<vector<bool>> dp(m+1, vector<bool>(n+1, false));
    dp[0][0] = true;
    
    // Fill first column (only s1)
    for (int i = 1; i <= m; i++) {
        dp[i][0] = dp[i-1][0] && (s1[i-1] == s3[i-1]);
    }
    
    // Fill first row (only s2)
    for (int j = 1; j <= n; j++) {
        dp[0][j] = dp[0][j-1] && (s2[j-1] == s3[j-1]);
    }
    
    // Fill rest
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            dp[i][j] = (dp[i-1][j] && s1[i-1] == s3[i+j-1]) ||
                       (dp[i][j-1] && s2[j-1] == s3[i+j-1]);
        }
    }
    
    return dp[m][n];
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 97: Interleaving String - HARD\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: Valid interleaving\n";
    cout << "─────────────────────────────────────────────────────\n";
    cout << "s1=\"aab\", s2=\"cab\", s3=\"caataab\"\n";
    cout << "Interleaving: ca + a + taab\n";
    cout << "Result: " << (isInterleave("aab", "cab", "caataab") ? "YES" : "NO") << "\n\n";
    
    // Test Case 2
    cout << "Test 2: Invalid interleaving\n";
    cout << "─────────────────────────────────────────────────────\n";
    cout << "s1=\"aab\", s2=\"cab\", s3=\"aabcab\"\n";
    cout << "Cannot interleave to form s3\n";
    cout << "Result: " << (isInterleave("aab", "cab", "aabcab") ? "YES" : "NO") << "\n\n";
    
    // Test Case 3
    cout << "Test 3: Simple case\n";
    cout << "─────────────────────────────────────────────────────\n";
    cout << "s1=\"ab\", s2=\"bc\", s3=\"abbc\"\n";
    cout << "Result: " << (isInterleave("ab", "bc", "abbc") ? "YES" : "NO") << "\n\n";
    
    return 0;
}
