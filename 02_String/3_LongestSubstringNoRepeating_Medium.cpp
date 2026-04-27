// LeetCode Problem 3: Longest Substring Without Repeating Characters
// Difficulty: MEDIUM  
// Time Complexity: O(n) | Space Complexity: O(min(m,n))

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find length of longest substring without repeating characters.

APPROACH:
Sliding window with hashmap tracking character positions.
Expand right, shrink left when duplicate found.
*/

int lengthOfLongestSubstring(string s) {
    unordered_map<char, int> lastSeen;
    int maxLen = 0;
    int left = 0;
    
    for (int right = 0; right < s.length(); right++) {
        if (lastSeen.find(s[right]) != lastSeen.end() && lastSeen[s[right]] >= left) {
            left = lastSeen[s[right]] + 1;
        }
        lastSeen[s[right]] = right;
        maxLen = max(maxLen, right - left + 1);
    }
    
    return maxLen;
}

int main() {
    // Test Case 1
    string s1 = "abcabcbb";
    cout << "Test 1: s = \"" << s1 << "\"\n";
    cout << "Output: " << lengthOfLongestSubstring(s1) << "\n";
    cout << "Expected: 3 (\"abc\")\n\n";
    
    // Test Case 2
    string s2 = "bbbbb";
    cout << "Test 2: s = \"" << s2 << "\"\n";
    cout << "Output: " << lengthOfLongestSubstring(s2) << "\n";
    cout << "Expected: 1 (\"b\")\n\n";
    
    // Test Case 3
    string s3 = "dvdf";
    cout << "Test 3: s = \"" << s3 << "\"\n";
    cout << "Output: " << lengthOfLongestSubstring(s3) << "\n";
    cout << "Expected: 3 (\"vdf\")\n";
    
    return 0;
}
