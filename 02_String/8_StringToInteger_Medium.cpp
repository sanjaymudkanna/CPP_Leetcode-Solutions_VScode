// LeetCode Problem 8: String to Integer (atoi)
// Difficulty: MEDIUM
// Time Complexity: O(n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Convert a string to an integer with careful handling of:
- Leading whitespace
- Optional '+' or '-' sign
- Digits
- Non-digit characters (stop parsing)
- Integer overflow

APPROACH:
1. Skip leading whitespace
2. Check for optional sign
3. Parse digits one by one
4. Check for overflow before adding next digit
5. Return result with sign

EXAMPLE TRACE: "42"
  Skip whitespace: "" (none)
  Check sign: no sign, sign = 1
  Parse: '4' → num = 4
         '2' → num = 42
  Result: 42

EXAMPLE TRACE: "   -42"
  Skip whitespace: "-42"
  Check sign: '-', sign = -1
  Parse: '4' → num = 4
         '2' → num = 42
  Result: -42

EXAMPLE TRACE: "4193 with words"
  Skip whitespace: "4193 with words"
  Check sign: no sign, sign = 1
  Parse: '4' → num = 4
         '1' → num = 41
         '9' → num = 419
         '3' → num = 4193
         ' ' → stop (non-digit)
  Result: 4193
*/

int myAtoi(string s) {
    int i = 0;
    int sign = 1;
    long long num = 0;
    
    // Skip leading whitespace
    while (i < s.length() && s[i] == ' ') {
        i++;
    }
    
    // Check sign
    if (i < s.length() && (s[i] == '+' || s[i] == '-')) {
        sign = (s[i] == '-') ? -1 : 1;
        i++;
    }
    
    // Parse digits
    while (i < s.length() && isdigit(s[i])) {
        num = num * 10 + (s[i] - '0');
        
        // Check overflow
        if (sign * num > INT_MAX) return INT_MAX;
        if (sign * num < INT_MIN) return INT_MIN;
        
        i++;
    }
    
    return sign * num;
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 8: String to Integer (atoi) - MEDIUM\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1: Standard positive
    cout << "Test 1: \"42\"\n";
    cout << "Output: " << myAtoi("42") << "\n";
    cout << "Expected: 42\n";
    cout << "Explanation: Parse '4' and '2' → 42\n\n";
    
    // Test Case 2: Negative with whitespace
    cout << "Test 2: \"   -42\"\n";
    cout << "Output: " << myAtoi("   -42") << "\n";
    cout << "Expected: -42\n";
    cout << "Explanation: Skip spaces, '-' sign, parse digits\n\n";
    
    // Test Case 3: Words after number
    cout << "Test 3: \"4193 with words\"\n";
    cout << "Output: " << myAtoi("4193 with words") << "\n";
    cout << "Expected: 4193\n";
    cout << "Explanation: Stop at first non-digit space\n\n";
    
    // Test Case 4: Overflow
    cout << "Test 4: \"91283472332\"\n";
    cout << "Output: " << myAtoi("91283472332") << "\n";
    cout << "Expected: " << INT_MAX << "\n";
    cout << "Explanation: Number exceeds INT_MAX\n\n";
    
    // Test Case 5: No digits
    cout << "Test 5: \"words and 987\"\n";
    cout << "Output: " << myAtoi("words and 987") << "\n";
    cout << "Expected: 0\n";
    cout << "Explanation: No leading digits\n\n";
    
    return 0;
}
