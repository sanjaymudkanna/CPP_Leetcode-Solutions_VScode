// LeetCode Problem 20: Valid Parentheses - EASY
// Time Complexity: O(n) | Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Check if parentheses string is valid
Valid: each opening bracket matched with corresponding closing

APPROACH (Stack):
1. Push opening brackets to stack
2. For closing bracket, check top matches
3. Stack should be empty at end

EXAMPLE TRACE: "([)]"
  
  '(': push
  '[': push
  ')': doesn't match '[', invalid
  
  Result: false

EXAMPLE TRACE: "([{}])"
  
  '(': push
  '[': push
  '{': push
  '}': matches, pop
  ']': matches, pop
  ')': matches, pop
  Stack empty → valid
  
  Result: true

TIME COMPLEXITY: O(n)
SPACE COMPLEXITY: O(n)
*/

bool isValid(string s) {
    stack<char> st;
    unordered_map<char, char> pairs = {{')', '('}, {'}', '{'}, {']', '['}};
    
    for (char c : s) {
        if (c == '(' || c == '[' || c == '{') {
            st.push(c);
        } else {
            if (st.empty() || st.top() != pairs[c]) {
                return false;
            }
            st.pop();
        }
    }
    
    return st.empty();
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 20: Valid Parentheses - EASY\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: Valid\n";
    cout << "─────────────────────────────────────────────────────\n";
    string s1 = "()";
    cout << "String: \"" << s1 << "\"\n";
    cout << "Result: " << (isValid(s1) ? "Valid" : "Invalid") << "\n\n";
    
    // Test Case 2
    cout << "Test 2: Complex valid\n";
    cout << "─────────────────────────────────────────────────────\n";
    string s2 = "([{}])";
    cout << "String: \"" << s2 << "\"\n";
    cout << "Result: " << (isValid(s2) ? "Valid" : "Invalid") << "\n\n";
    
    // Test Case 3
    cout << "Test 3: Invalid - mismatched\n";
    cout << "─────────────────────────────────────────────────────\n";
    string s3 = "([)]";
    cout << "String: \"" << s3 << "\"\n";
    cout << "Result: " << (isValid(s3) ? "Valid" : "Invalid") << "\n\n";
    
    return 0;
}
