// LeetCode Problem 125: Valid Palindrome
// Difficulty: EASY
// Time Complexity: O(n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Check if string is palindrome considering only alphanumeric characters.
Ignore cases.

APPROACH:
Use two pointers from both ends.
Skip non-alphanumeric characters.
Compare characters (case-insensitive).
*/

bool isPalindrome(string s) {
    int left = 0, right = s.length() - 1;
    
    while (left < right) {
        // Skip non-alphanumeric from left
        while (left < right && !isalnum(s[left])) {
            left++;
        }
        
        // Skip non-alphanumeric from right
        while (left < right && !isalnum(s[right])) {
            right--;
        }
        
        // Compare characters (case-insensitive)
        if (tolower(s[left]) != tolower(s[right])) {
            return false;
        }
        
        left++;
        right--;
    }
    
    return true;
}

int main() {
    // Test Case 1
    string s1 = "A man, a plan, a canal: Panama";
    cout << "Test 1: s = \"" << s1 << "\"\n";
    cout << "Output: " << (isPalindrome(s1) ? "true" : "false") << "\n";
    cout << "Expected: true\n\n";
    
    // Test Case 2
    string s2 = "race a car";
    cout << "Test 2: s = \"" << s2 << "\"\n";
    cout << "Output: " << (isPalindrome(s2) ? "true" : "false") << "\n";
    cout << "Expected: false\n\n";
    
    // Test Case 3
    string s3 = " ";
    cout << "Test 3: s = \" \"\n";
    cout << "Output: " << (isPalindrome(s3) ? "true" : "false") << "\n";
    cout << "Expected: true\n";
    
    return 0;
}
