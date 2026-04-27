// LeetCode Problem 242: Valid Anagram
// Difficulty: EASY
// Time Complexity: O(n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Determine if two strings are anagrams.
Anagram: same characters with same frequency, different order.

APPROACH:
Count character frequency in both strings.
Compare frequencies.
*/

bool isAnagram(string s, string t) {
    if (s.length() != t.length()) return false;
    
    unordered_map<char, int> freq;
    
    for (char c : s) {
        freq[c]++;
    }
    
    for (char c : t) {
        if (--freq[c] < 0) return false;
    }
    
    return true;
}

int main() {
    // Test Case 1
    string s1 = "anagram";
    string t1 = "nagaram";
    cout << "Test 1: s = \"" << s1 << "\", t = \"" << t1 << "\"\n";
    cout << "Output: " << (isAnagram(s1, t1) ? "true" : "false") << "\n";
    cout << "Expected: true\n\n";
    
    // Test Case 2
    string s2 = "rat";
    string t2 = "car";
    cout << "Test 2: s = \"" << s2 << "\", t = \"" << t2 << "\"\n";
    cout << "Output: " << (isAnagram(s2, t2) ? "true" : "false") << "\n";
    cout << "Expected: false\n";
    
    return 0;
}
