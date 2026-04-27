// ============================================================
// EXAMPLE SOLUTION 3: Valid Parentheses - Complete Walkthrough
// ============================================================
// Problem: Check if parentheses string is valid

#include <bits/stdc++.h>
using namespace std;

// ============================================================
// APPROACH EXPLANATION:
// ============================================================
/*
PROBLEM STATEMENT:
  Input:  "()"      → Output: true
  Input:  "()[]{}"  → Output: true
  Input:  "([)]"    → Output: false (mismatched order)
  Input:  "{"       → Output: false (unmatched)

WHY STACK WORKS:
  - Opening brackets: push to stack
  - Closing brackets: must match stack top
  - Valid if stack is empty at end

STEP-BY-STEP TRACE - Example: "({[]})"
  
  Step 1: char='('
    - Opening bracket → push
    - Stack: ['(']
  
  Step 2: char='{'
    - Opening bracket → push
    - Stack: ['(', '{']
  
  Step 3: char='['
    - Opening bracket → push
    - Stack: ['(', '{', '[']
  
  Step 4: char=']'
    - Closing bracket → check stack top
    - Stack top is '[' → Match! Pop
    - Stack: ['(', '{']
  
  Step 5: char='}'
    - Closing bracket → check stack top
    - Stack top is '{' → Match! Pop
    - Stack: ['(']
  
  Step 6: char=')'
    - Closing bracket → check stack top
    - Stack top is '(' → Match! Pop
    - Stack: []
  
  Result: Stack empty → Valid! ✓

TIME COMPLEXITY: O(n) - process each char once
SPACE COMPLEXITY: O(n) - stack can store all opening brackets
*/

bool isValid(string s) {
    stack<char> st;
    
    for (char c : s) {
        if (c == '(' || c == '{' || c == '[') {
            st.push(c);  // Push opening brackets
        } else {
            // Check closing bracket
            if (st.empty()) return false;  // Unmatched closing
            
            char top = st.top();
            if ((c == ')' && top == '(') ||
                (c == '}' && top == '{') ||
                (c == ']' && top == '[')) {
                st.pop();  // Match found
            } else {
                return false;  // Mismatched
            }
        }
    }
    
    return st.empty();  // Valid if stack is empty
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "EXAMPLE 3: VALID PARENTHESES - Complete Solution\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // EXAMPLE 1: "()"
    cout << "EXAMPLE 1:\n";
    cout << "─────────────────────────────────────────────────────\n";
    string s1 = "()";
    cout << "Input:  \"" << s1 << "\"\n";
    cout << "Output: " << (isValid(s1) ? "true" : "false") << "\n";
    cout << "Explanation: Simple matching pair\n\n";
    
    // EXAMPLE 2: "()[]{}"
    cout << "EXAMPLE 2:\n";
    cout << "─────────────────────────────────────────────────────\n";
    string s2 = "()[]{}";
    cout << "Input:  \"" << s2 << "\"\n";
    cout << "Output: " << (isValid(s2) ? "true" : "false") << "\n";
    cout << "Explanation: Multiple matching pairs in order\n\n";
    
    // EXAMPLE 3: "([)]"
    cout << "EXAMPLE 3:\n";
    cout << "─────────────────────────────────────────────────────\n";
    string s3 = "([)]";
    cout << "Input:  \"" << s3 << "\"\n";
    cout << "Output: " << (isValid(s3) ? "true" : "false") << "\n";
    cout << "Explanation: Brackets present but in wrong order\n";
    cout << "             Need to match: ( with ), [ with ]\n\n";
    
    // EXAMPLE 4: "{[]}"
    cout << "EXAMPLE 4:\n";
    cout << "─────────────────────────────────────────────────────\n";
    string s4 = "{[]}";
    cout << "Input:  \"" << s4 << "\"\n";
    cout << "Output: " << (isValid(s4) ? "true" : "false") << "\n";
    cout << "Explanation: Properly nested brackets\n\n";
    
    // EXAMPLE 5: "{"
    cout << "EXAMPLE 5:\n";
    cout << "─────────────────────────────────────────────────────\n";
    string s5 = "{";
    cout << "Input:  \"" << s5 << "\"\n";
    cout << "Output: " << (isValid(s5) ? "true" : "false") << "\n";
    cout << "Explanation: Unmatched opening bracket\n\n";
    
    return 0;
}
