// ============================================================
// EXAMPLE 11: Longest Palindromic Substring - Complete Walkthrough
// ============================================================
// Problem: Find the longest palindrome in a string

#include <bits/stdc++.h>
using namespace std;

// ============================================================
// APPROACH EXPLANATION:
// ============================================================
/*
PROBLEM STATEMENT:
  Input:  "babad"
  Output: "bab" or "aba" (both length 3)
  Input:  "cbbd"
  Output: "bb"

WHY EXPAND AROUND CENTER WORKS:
  - Every palindrome has a center
  - Center can be single char (odd length)
  - Center can be between two chars (even length)
  - Expand outward while chars match

STEP-BY-STEP TRACE - Example: "babad"
  
  Iteration 1: Center at index 0 ('b')
  - Expand: "b" is palindrome (length 1)
  - maxLen = 1, start = 0
  
  Iteration 2: Between index 0-1 ('b','a')
  - Expand: no match, skip
  
  Iteration 3: Center at index 1 ('a')
  - Expand left: 'b', right: 'b'
  - "bab" is palindrome (length 3)
  - maxLen = 3, start = 0
  
  Iteration 4: Between index 1-2 ('a','b')
  - Expand: "ba" is not palindrome
  
  Iteration 5: Center at index 2 ('b')
  - Expand: "aba" is palindrome (length 3)
  - maxLen stays 3
  
  ... continue for remaining centers
  
  Result: "bab" (length 3)

VISUALIZATION:
  b a b a d
  ^ → "b" (length 1)
    ^ → "bab" (length 3) ✓
      ^ → "b" (length 1)
        ^ → "aba" (length 3)
          ^ → "d" (length 1)
  
  Maximum: 3

TIME COMPLEXITY: O(n²) - n centers × n expansion each
SPACE COMPLEXITY: O(1) - only tracking indices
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
    
    string maxPalin = "";
    
    for (int i = 0; i < s.length(); i++) {
        // Odd length palindromes (single char center)
        string palin1 = expandAroundCenter(s, i, i);
        if (palin1.length() > maxPalin.length()) {
            maxPalin = palin1;
        }
        
        // Even length palindromes (two char center)
        string palin2 = expandAroundCenter(s, i, i + 1);
        if (palin2.length() > maxPalin.length()) {
            maxPalin = palin2;
        }
    }
    
    return maxPalin;
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "EXAMPLE 11: LONGEST PALINDROMIC SUBSTRING\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // EXAMPLE 1
    cout << "EXAMPLE 1:\n";
    cout << "─────────────────────────────────────────────────────\n";
    string s1 = "babad";
    cout << "Input:  \"" << s1 << "\"\n";
    cout << "Output: \"" << longestPalindrome(s1) << "\"\n";
    cout << "Explanation: \"bab\" and \"aba\" are both valid\n\n";
    
    // EXAMPLE 2
    cout << "EXAMPLE 2:\n";
    cout << "─────────────────────────────────────────────────────\n";
    string s2 = "cbbd";
    cout << "Input:  \"" << s2 << "\"\n";
    cout << "Output: \"" << longestPalindrome(s2) << "\"\n";
    cout << "Explanation: Even-length palindrome \"bb\"\n\n";
    
    // EXAMPLE 3
    cout << "EXAMPLE 3:\n";
    cout << "─────────────────────────────────────────────────────\n";
    string s3 = "racecar";
    cout << "Input:  \"" << s3 << "\"\n";
    cout << "Output: \"" << longestPalindrome(s3) << "\"\n";
    cout << "Explanation: Entire string is palindrome\n\n";
    
    return 0;
}
