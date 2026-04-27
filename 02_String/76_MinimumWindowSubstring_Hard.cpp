// LeetCode Problem 76: Minimum Window Substring
// Difficulty: HARD
// Time Complexity: O(n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find minimum window in s containing all chars of t.

APPROACH:
Sliding window with two pointers.
Expand right until all chars of t are found.
Contract from left while maintaining all chars.
*/

string minWindow(string s, string t) {
    if (t.length() > s.length()) return "";
    
    unordered_map<char, int> tCount, windowCount;
    for (char c : t) {
        tCount[c]++;
    }
    
    int required = tCount.size();
    int formed = 0;
    int left = 0, right = 0;
    int minLen = INT_MAX;
    int minLeft = 0;
    
    while (right < s.length()) {
        char c = s[right];
        windowCount[c]++;
        
        if (tCount.count(c) && windowCount[c] == tCount[c]) {
            formed++;
        }
        
        while (formed == required && left <= right) {
            char c = s[left];
            
            if (right - left + 1 < minLen) {
                minLen = right - left + 1;
                minLeft = left;
            }
            
            windowCount[c]--;
            if (tCount.count(c) && windowCount[c] < tCount[c]) {
                formed--;
            }
            
            left++;
        }
        
        right++;
    }
    
    return minLen == INT_MAX ? "" : s.substr(minLeft, minLen);
}

int main() {
    // Test Case 1
    string s1 = "ADOBECODEBANC";
    string t1 = "ABC";
    cout << "Test 1: s = \"" << s1 << "\", t = \"" << t1 << "\"\n";
    cout << "Output: \"" << minWindow(s1, t1) << "\"\n";
    cout << "Expected: \"BANC\"\n";
    
    return 0;
}
