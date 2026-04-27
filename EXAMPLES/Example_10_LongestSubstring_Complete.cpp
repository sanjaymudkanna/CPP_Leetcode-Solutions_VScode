// ============================================================
// EXAMPLE SOLUTION 10: Longest Substring Without Repeating
// ============================================================
// Problem: Find length of longest substring without duplicate chars

#include <bits/stdc++.h>
using namespace std;

// ============================================================
// APPROACH EXPLANATION:
// ============================================================
/*
PROBLEM STATEMENT:
  Input:  "abcabcbb"
  Output: 3 (substring "abc")
  Input:  "bbbbb"
  Output: 1 (substring "b")
  Input:  "pwwkew"
  Output: 3 (substring "wke" or "kew")

WHY SLIDING WINDOW WORKS:
  1. Use two pointers: left and right
  2. Use hashmap to track character positions
  3. Expand window by moving right
  4. If char repeats: shrink window by moving left
  5. Track max window size seen

KEY INSIGHT:
  When duplicate found at right pointer:
  - Move left pointer to AFTER the previous occurrence
  - This removes the duplicate from window

STEP-BY-STEP TRACE - Example: "abcabcbb"
  
  Using map: char → last seen index
  
  Step 1: char='a' at index 0
  - Not in map
  - map = {'a': 0}
  - maxLen = 1
  Window: "a"
  
  Step 2: char='b' at index 1
  - Not in map
  - map = {'a': 0, 'b': 1}
  - maxLen = 2
  Window: "ab"
  
  Step 3: char='c' at index 2
  - Not in map
  - map = {'a': 0, 'b': 1, 'c': 2}
  - maxLen = 3
  Window: "abc"
  
  Step 4: char='a' at index 3
  - 'a' in map at position 0
  - Move left = max(0, 0+1) = 1
  - map['a'] = 3
  - Length = 3-1 = 2
  - maxLen = 3 (unchanged)
  Window: "bca"
  
  Step 5: char='b' at index 4
  - 'b' in map at position 1
  - Move left = max(1, 1+1) = 2
  - map['b'] = 4
  - Length = 4-2 = 2
  - maxLen = 3
  Window: "cab"
  
  Step 6: char='c' at index 5
  - 'c' in map at position 2
  - Move left = max(2, 2+1) = 3
  - map['c'] = 5
  - Length = 5-3 = 2
  - maxLen = 3
  Window: "abc"
  
  Step 7: char='b' at index 6
  - 'b' in map at position 4
  - Move left = max(3, 4+1) = 5
  - map['b'] = 6
  - Length = 6-5 = 1
  - maxLen = 3
  Window: "b"
  
  Step 8: char='b' at index 7
  - 'b' in map at position 6
  - Move left = max(5, 6+1) = 7
  - map['b'] = 7
  - Length = 7-7 = 0
  - maxLen = 3
  Window: (empty)
  
  Result: 3

VISUALIZATION:
  "abcabcbb"
   ^^^      → "abc" length 3 ✓
      ^^    → "ca" length 2
       ^^   → "ab" length 2
        ^   → "b" length 1
         ^  → "b" length 1
  
  Maximum: 3

TIME COMPLEXITY: O(n) - each char visited twice max
SPACE COMPLEXITY: O(min(n, m)) - map size, m=alphabet size
*/

int lengthOfLongestSubstring(string s) {
    unordered_map<char, int> lastSeen;  // char → last index
    int maxLen = 0;
    int left = 0;
    
    for (int right = 0; right < s.length(); right++) {
        char c = s[right];
        
        if (lastSeen.find(c) != lastSeen.end() && lastSeen[c] >= left) {
            // Duplicate found within current window
            left = lastSeen[c] + 1;  // Move left past previous occurrence
        }
        
        lastSeen[c] = right;  // Update position
        maxLen = max(maxLen, right - left + 1);  // Track max window
    }
    
    return maxLen;
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "EXAMPLE 10: LONGEST SUBSTRING NO REPEATING\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // EXAMPLE 1: "abcabcbb"
    cout << "EXAMPLE 1:\n";
    cout << "─────────────────────────────────────────────────────\n";
    string s1 = "abcabcbb";
    cout << "Input:  \"" << s1 << "\"\n";
    cout << "Substrings without repeating:\n";
    cout << "  \"a\" (length 1)\n";
    cout << "  \"ab\" (length 2)\n";
    cout << "  \"abc\" (length 3) ← longest\n";
    cout << "  \"bca\" (length 3) ← longest\n";
    cout << "Output: " << lengthOfLongestSubstring(s1) << "\n\n";
    
    // EXAMPLE 2: "bbbbb"
    cout << "EXAMPLE 2:\n";
    cout << "─────────────────────────────────────────────────────\n";
    string s2 = "bbbbb";
    cout << "Input:  \"" << s2 << "\"\n";
    cout << "All characters same → can't have repeating\n";
    cout << "Longest substring: \"b\" (length 1)\n";
    cout << "Output: " << lengthOfLongestSubstring(s2) << "\n\n";
    
    // EXAMPLE 3: "pwwkew"
    cout << "EXAMPLE 3:\n";
    cout << "─────────────────────────────────────────────────────\n";
    string s3 = "pwwkew";
    cout << "Input:  \"" << s3 << "\"\n";
    cout << "Substrings analysis:\n";
    cout << "  \"pw\" (length 2)\n";
    cout << "  \"w\" (length 1) - w repeats\n";
    cout << "  \"wke\" (length 3) ← longest\n";
    cout << "  \"kew\" (length 3) ← longest\n";
    cout << "Output: " << lengthOfLongestSubstring(s3) << "\n\n";
    
    // EXAMPLE 4: Empty string
    cout << "EXAMPLE 4 - EMPTY:\n";
    cout << "─────────────────────────────────────────────────────\n";
    string s4 = "";
    cout << "Input:  \"\" (empty)\n";
    cout << "Output: " << lengthOfLongestSubstring(s4) << "\n\n";
    
    // EXAMPLE 5: All unique
    cout << "EXAMPLE 5 - ALL UNIQUE:\n";
    cout << "─────────────────────────────────────────────────────\n";
    string s5 = \"abcdefg\";
    cout << "Input:  \"" << s5 << "\"\n";
    cout << "All characters unique → entire string is valid\n";
    cout << "Output: " << lengthOfLongestSubstring(s5) << "\n\n";
    
    // EXAMPLE 6: Complex example
    cout << "EXAMPLE 6 - COMPLEX:\n";
    cout << "─────────────────────────────────────────────────────\n";
    string s6 = \"dvdf\";
    cout << "Input:  \"" << s6 << "\"\n";
    cout << "Trace:\n";
    cout << "  \"d\" (1) → \"dv\" (2) → \"dvd\" (d repeats!)\n";
    cout << "  Move left past first 'd' → \"vd\" (2)\n";
    cout << "  \"vdf\" (3)\n";
    cout << "Maximum: 3\n";
    cout << "Output: " << lengthOfLongestSubstring(s6) << "\n\n";
    
    return 0;
}
