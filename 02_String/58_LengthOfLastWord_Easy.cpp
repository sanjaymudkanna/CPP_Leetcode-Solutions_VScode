// LeetCode Problem 58: Length of Last Word
// Difficulty: EASY
// Time Complexity: O(n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find the length of the last word in a string.
Word is a maximal substring of non-space characters.

APPROACH:
Iterate from the end to skip trailing spaces.
Count characters until we hit a space.
*/

int lengthOfLastWord(string s) {
    int length = 0;
    int i = s.length() - 1;
    
    // Skip trailing spaces
    while (i >= 0 && s[i] == ' ') {
        i--;
    }
    
    // Count characters of last word
    while (i >= 0 && s[i] != ' ') {
        length++;
        i--;
    }
    
    return length;
}

int main() {
    // Test Case 1
    string s1 = "Hello World";
    cout << "Test 1: s = \"" << s1 << "\"\n";
    cout << "Output: " << lengthOfLastWord(s1) << "\n";
    cout << "Expected: 5\n\n";
    
    // Test Case 2
    string s2 = "   fly me   to   the moon  ";
    cout << "Test 2: s = \"" << s2 << "\"\n";
    cout << "Output: " << lengthOfLastWord(s2) << "\n";
    cout << "Expected: 4\n\n";
    
    // Test Case 3
    string s3 = "luffy is still joyboy";
    cout << "Test 3: s = \"" << s3 << "\"\n";
    cout << "Output: " << lengthOfLastWord(s3) << "\n";
    cout << "Expected: 6\n";
    
    return 0;
}
