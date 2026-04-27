// LeetCode Problem 71: Simplify Path - MEDIUM
// Time Complexity: O(n) | Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Simplify Unix path
/ = root, .. = parent, . = current, /a/b = directory

APPROACH (Stack):
1. Split path by '/'
2. Push directories to stack
3. For .., pop if possible
4. Reconstruct path

EXAMPLE TRACE: "/a/./b/../../c/"
  
  Parse: "a", ".", "b", "..", "..", "c"
  "a": push ["a"]
  ".": skip
  "b": push ["a", "b"]
  "..": pop ["a"]
  "..": pop []
  "c": push ["c"]
  
  Result: "/c"

TIME COMPLEXITY: O(n)
SPACE COMPLEXITY: O(n)
*/

string simplifyPath(string path) {
    stack<string> st;
    stringstream ss(path);
    string dir;
    
    while (getline(ss, dir, '/')) {
        if (dir == "" || dir == ".") {
            continue;
        } else if (dir == "..") {
            if (!st.empty()) st.pop();
        } else {
            st.push(dir);
        }
    }
    
    string result = "";
    while (!st.empty()) {
        result = "/" + st.top() + result;
        st.pop();
    }
    
    return result.empty() ? "/" : result;
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 71: Simplify Path - MEDIUM\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: With parent directories\n";
    cout << "─────────────────────────────────────────────────────\n";
    string path1 = "/a/./b/../../c/";
    cout << "Input: \"" << path1 << "\"\n";
    cout << "Output: \"" << simplifyPath(path1) << "\"\n";
    cout << "Expected: \"/c\"\n\n";
    
    // Test Case 2
    cout << "Test 2: Root only\n";
    cout << "─────────────────────────────────────────────────────\n";
    string path2 = "/";
    cout << "Input: \"" << path2 << "\"\n";
    cout << "Output: \"" << simplifyPath(path2) << "\"\n";
    cout << "Expected: \"/\"\n\n";
    
    // Test Case 3
    cout << "Test 3: Complex path\n";
    cout << "─────────────────────────────────────────────────────\n";
    string path3 = "/a//b////c/d//././/..";
    cout << "Input: \"" << path3 << "\"\n";
    cout << "Output: \"" << simplifyPath(path3) << "\"\n";
    cout << "Expected: \"/a/b/c\"\n\n";
    
    return 0;
}
