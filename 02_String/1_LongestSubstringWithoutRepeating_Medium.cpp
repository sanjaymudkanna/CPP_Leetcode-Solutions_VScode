// LeetCode Problem 1: Longest Substring Without Repeating Characters
// Difficulty: MEDIUM
// Time Complexity: O(n) | Space Complexity: O(min(m,n))

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find the length of longest substring without repeating characters.

APPROACH:
Use sliding window with a hash map to track character positions.
Expand window by moving right pointer.
Shrink from left if duplicate found.
*/

int lengthOfLongestSubstring(string s) {
    unordered_map<char, int> charIndex;
    int maxLen = 0;
    int left = 0;
    
    for (int right = 0; right < s.length(); right++) {
        char c = s[right];
        
        // If character found and within current window, move left pointer
        if (charIndex.find(c) != charIndex.end() && charIndex[c] >= left) {
            left = charIndex[c] + 1;
        }
        
        charIndex[c] = right;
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
    string s3 = "pwwkew";
    cout << "Test 3: s = \"" << s3 << "\"\n";
    cout << "Output: " << lengthOfLongestSubstring(s3) << "\n";
    cout << "Expected: 3 (\"wke\")\n";
    
    return 0;
}
