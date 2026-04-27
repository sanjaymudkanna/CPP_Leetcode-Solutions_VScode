// LeetCode Problem 10: Regular Expression Matching
// Difficulty: HARD
// Time Complexity: O(m * n) | Space Complexity: O(m * n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Match regular expression with '.' (any char) and '*' (zero or more).

APPROACH:
Use dynamic programming.
dp[i][j] = can s[0..i-1] match p[0..j-1]
*/

bool isMatch(string s, string p) {
    int m = s.length();
    int n = p.length();
    vector<vector<bool>> dp(m + 1, vector<bool>(n + 1, false));
    
    // Empty string matches empty pattern
    dp[0][0] = true;
    
    // Handle patterns like a*, a*b*, a*b*c* (empty string matches)
    for (int j = 2; j <= n; j++) {
        if (p[j - 1] == '*') {
            dp[0][j] = dp[0][j - 2];
        }
    }
    
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (p[j - 1] == '*') {
                // Two cases: match zero or one/more
                dp[i][j] = dp[i][j - 2] || (dp[i - 1][j] && (s[i - 1] == p[j - 2] || p[j - 2] == '.'));
            } else if (p[j - 1] == '.' || p[j - 1] == s[i - 1]) {
                dp[i][j] = dp[i - 1][j - 1];
            }
        }
    }
    
    return dp[m][n];
}

int main() {
    // Test Case 1
    string s1 = "aa";
    string p1 = "a";
    cout << "Test 1: s = \"" << s1 << "\", p = \"" << p1 << "\"\n";
    cout << "Output: " << (isMatch(s1, p1) ? "true" : "false") << "\n";
    cout << "Expected: false\n\n";
    
    // Test Case 2
    string s2 = "aa";
    string p2 = "a*";
    cout << "Test 2: s = \"" << s2 << "\", p = \"" << p2 << "\"\n";
    cout << "Output: " << (isMatch(s2, p2) ? "true" : "false") << "\n";
    cout << "Expected: true\n";
    
    return 0;
}
