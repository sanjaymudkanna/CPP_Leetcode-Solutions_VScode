// LeetCode Problem 6: ZigZag Conversion
// Difficulty: MEDIUM
// Time Complexity: O(n) | Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Write string in zigzag pattern on n rows, then read line by line.

APPROACH:
Place characters in rows following zigzag pattern.
Track direction (up/down).
*/

string convert(string s, int numRows) {
    if (numRows == 1) return s;
    
    vector<string> rows(numRows);
    int row = 0;
    int direction = -1;  // -1 for up, 1 for down
    
    for (char c : s) {
        rows[row] += c;
        
        if (row == 0 || row == numRows - 1) {
            direction *= -1;  // Change direction at top and bottom
        }
        
        row += direction;
    }
    
    string result;
    for (string& r : rows) {
        result += r;
    }
    
    return result;
}

int main() {
    // Test Case 1
    string s1 = "PAYPALISHIRING";
    int numRows1 = 3;
    cout << "Test 1: s = \"" << s1 << "\", numRows = 3\n";
    cout << "Output: \"" << convert(s1, numRows1) << "\"\n";
    cout << "Expected: \"PAHNAPLSIIGYIR\"\n\n";
    
    // Test Case 2
    string s2 = "PAYPALISHIRING";
    int numRows2 = 4;
    cout << "Test 2: s = \"" << s2 << "\", numRows = 4\n";
    cout << "Output: \"" << convert(s2, numRows2) << "\"\n";
    cout << "Expected: \"PINALSIGYAHRPI\"\n";
    
    return 0;
}
