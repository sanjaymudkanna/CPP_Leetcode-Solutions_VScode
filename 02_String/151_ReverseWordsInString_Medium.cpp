// LeetCode Problem 151: Reverse Words in a String
// Difficulty: MEDIUM
// Time Complexity: O(n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Reverse the order of words in a string.
Word is defined as sequence of non-space characters.
Handle multiple spaces between words.

APPROACH:
1. Trim spaces
2. Split words and reverse order
3. Join with single space
*/

string reverseWords(string s) {
    // Reverse the entire string
    reverse(s.begin(), s.end());
    
    int n = s.length();
    int start = 0;
    
    for (int i = 0; i <= n; i++) {
        // When we hit space or end, reverse word
        if (i == n || s[i] == ' ') {
            reverse(s.begin() + start, s.begin() + i);
            start = i + 1;
        }
    }
    
    // Remove extra spaces
    string result;
    for (int i = 0; i < n; i++) {
        if (s[i] != ' ') {
            if (!result.empty()) result += ' ';
            while (i < n && s[i] != ' ') {
                result += s[i];
                i++;
            }
        }
    }
    
    return result;
}

int main() {
    // Test Case 1
    string s1 = "the sky is blue";
    cout << "Test 1: s = \"" << s1 << "\"\n";
    cout << "Output: \"" << reverseWords(s1) << "\"\n";
    cout << "Expected: \"blue is sky the\"\n\n";
    
    // Test Case 2
    string s2 = "  hello world  ";
    cout << "Test 2: s = \"" << s2 << "\"\n";
    cout << "Output: \"" << reverseWords(s2) << "\"\n";
    cout << "Expected: \"world hello\"\n";
    
    return 0;
}
