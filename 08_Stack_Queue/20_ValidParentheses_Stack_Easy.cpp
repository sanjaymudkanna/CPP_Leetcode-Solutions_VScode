// LeetCode Problem 20: Valid Parentheses (Stack)
// Difficulty: EASY
// Time Complexity: O(n) | Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Check if parentheses string is valid.
Must have matching pairs in correct order.

APPROACH:
Use stack for opening brackets.
Match closing brackets with stack top.
*/

bool isValid(string s) {
    stack<char> st;
    
    for (char c : s) {
        if (c == '(' || c == '{' || c == '[') {
            st.push(c);
        } else {
            if (st.empty()) return false;
            
            char top = st.top();
            if ((c == ')' && top == '(') ||
                (c == '}' && top == '{') ||
                (c == ']' && top == '[')) {
                st.pop();
            } else {
                return false;
            }
        }
    }
    
    return st.empty();
}

int main() {
    // Test Case 1
    string s1 = "()";
    cout << "Test 1: s = \"" << s1 << "\"\n";
    cout << "Output: " << (isValid(s1) ? "true" : "false") << "\n";
    cout << "Expected: true\n\n";
    
    // Test Case 2
    string s2 = "([)]";
    cout << "Test 2: s = \"" << s2 << "\"\n";
    cout << "Output: " << (isValid(s2) ? "true" : "false") << "\n";
    cout << "Expected: false\n\n";
    
    // Test Case 3
    string s3 = "{[]}";
    cout << "Test 3: s = \"" << s3 << "\"\n";
    cout << "Output: " << (isValid(s3) ? "true" : "false") << "\n";
    cout << "Expected: true\n";
    
    return 0;
}
