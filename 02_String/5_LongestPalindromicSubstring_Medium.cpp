// LeetCode Problem 5: Longest Palindromic Substring
// Difficulty: MEDIUM
// Time Complexity: O(n²) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find the longest palindromic substring in a string.

APPROACH:
Expand around center for each possible center (odd and even length).
Track maximum palindrome.
*/

string expandAroundCenter(string s, int left, int right) {
    while (left >= 0 && right < s.length() && s[left] == s[right]) {
        left--;
        right++;
    }
    return s.substr(left + 1, right - left - 1);
}

string longestPalindrome(string s) {
    if (s.empty()) return "";
    
    string maxPal = "";
    
    for (int i = 0; i < s.length(); i++) {
        // Odd length palindromes
        string pal1 = expandAroundCenter(s, i, i);
        if (pal1.length() > maxPal.length()) {
            maxPal = pal1;
        }
        
        // Even length palindromes
        string pal2 = expandAroundCenter(s, i, i + 1);
        if (pal2.length() > maxPal.length()) {
            maxPal = pal2;
        }
    }
    
    return maxPal;
}

int main() {
    // Test Case 1
    string s1 = "babad";
    cout << "Test 1: s = \"" << s1 << "\"\n";
    cout << "Output: \"" << longestPalindrome(s1) << "\"\n";
    cout << "Expected: \"bab\" or \"aba\"\n\n";
    
    // Test Case 2
    string s2 = "ac";
    cout << "Test 2: s = \"" << s2 << "\"\n";
    cout << "Output: \"" << longestPalindrome(s2) << "\"\n";
    cout << "Expected: \"a\" or \"c\"\n";
    
    return 0;
}
