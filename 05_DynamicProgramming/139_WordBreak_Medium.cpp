// LeetCode Problem 139: Word Break
// Difficulty: MEDIUM
// Time Complexity: O(n²) | Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Determine if string can be segmented into dictionary words.

APPROACH:
Dynamic Programming.
dp[i] = true if s[0..i-1] can be segmented.
*/

bool wordBreak(string s, vector<string>& wordDict) {
    unordered_set<string> dict(wordDict.begin(), wordDict.end());
    vector<bool> dp(s.length() + 1, false);
    dp[0] = true;
    
    for (int i = 1; i <= s.length(); i++) {
        for (int j = 0; j < i; j++) {
            if (dp[j] && dict.find(s.substr(j, i - j)) != dict.end()) {
                dp[i] = true;
                break;
            }
        }
    }
    
    return dp[s.length()];
}

int main() {
    // Test Case 1
    string s1 = "leetcode";
    vector<string> dict1 = {"leet", "code"};
    cout << "Test 1: s = \"" << s1 << "\", wordDict = [\"leet\",\"code\"]\n";
    cout << "Output: " << (wordBreak(s1, dict1) ? "true" : "false") << "\n";
    cout << "Expected: true\n\n";
    
    // Test Case 2
    string s2 = "applepenapple";
    vector<string> dict2 = {"apple", "pen"};
    cout << "Test 2: s = \"" << s2 << "\", wordDict = [\"apple\",\"pen\"]\n";
    cout << "Output: " << (wordBreak(s2, dict2) ? "true" : "false") << "\n";
    cout << "Expected: true\n\n";
    
    // Test Case 3
    string s3 = "catsandog";
    vector<string> dict3 = {"cat", "cats", "and", "sand", "dog"};
    cout << "Test 3: s = \"" << s3 << "\", wordDict\n";
    cout << "Output: " << (wordBreak(s3, dict3) ? "true" : "false") << "\n";
    cout << "Expected: false\n";
    
    return 0;
}
