// LeetCode Problem 28: Find the Index of the First Occurrence in a String
// Difficulty: EASY
// Time Complexity: O(n * m) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find the index of first occurrence of needle in haystack.
Return -1 if needle not found.

APPROACH:
Iterate through haystack and compare with needle at each position.
*/

int strStr(string haystack, string needle) {
    if (needle.empty()) return 0;
    if (needle.length() > haystack.length()) return -1;
    
    for (int i = 0; i <= haystack.length() - needle.length(); i++) {
        bool match = true;
        for (int j = 0; j < needle.length(); j++) {
            if (haystack[i + j] != needle[j]) {
                match = false;
                break;
            }
        }
        if (match) return i;
    }
    
    return -1;
}

int main() {
    // Test Case 1
    string haystack1 = "sadbutsad";
    string needle1 = "sad";
    cout << "Test 1: haystack = \"" << haystack1 << "\", needle = \"" << needle1 << "\"\n";
    cout << "Output: " << strStr(haystack1, needle1) << "\n";
    cout << "Expected: 0\n\n";
    
    // Test Case 2
    string haystack2 = "leetcode";
    string needle2 = "leeto";
    cout << "Test 2: haystack = \"" << haystack2 << "\", needle = \"" << needle2 << "\"\n";
    cout << "Output: " << strStr(haystack2, needle2) << "\n";
    cout << "Expected: -1\n";
    
    return 0;
}
