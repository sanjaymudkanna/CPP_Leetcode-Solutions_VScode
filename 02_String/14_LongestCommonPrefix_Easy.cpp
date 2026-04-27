// LeetCode Problem 14: Longest Common Prefix
// Difficulty: EASY
// Time Complexity: O(n * m) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find the longest common prefix string among array of strings.

APPROACH:
Compare characters at each position across all strings.
Stop when mismatch found or string ends.
*/

string longestCommonPrefix(vector<string>& strs) {
    if (strs.empty()) return "";
    
    for (int i = 0; i < strs[0].length(); i++) {
        char c = strs[0][i];
        
        for (int j = 1; j < strs.size(); j++) {
            if (i >= strs[j].length() || strs[j][i] != c) {
                return strs[0].substr(0, i);
            }
        }
    }
    
    return strs[0];
}

int main() {
    // Test Case 1
    vector<string> strs1 = {"flower", "flow", "flight"};
    cout << "Test 1: strs = [\"flower\",\"flow\",\"flight\"]\n";
    cout << "Output: \"" << longestCommonPrefix(strs1) << "\"\n";
    cout << "Expected: \"fl\"\n\n";
    
    // Test Case 2
    vector<string> strs2 = {"dog", "racecar", "car"};
    cout << "Test 2: strs = [\"dog\",\"racecar\",\"car\"]\n";
    cout << "Output: \"" << longestCommonPrefix(strs2) << "\"\n";
    cout << "Expected: \"\"\n";
    
    return 0;
}
