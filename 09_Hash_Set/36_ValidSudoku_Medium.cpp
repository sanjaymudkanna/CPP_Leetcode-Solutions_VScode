// LeetCode Problem 36: Valid Sudoku - MEDIUM
// Time Complexity: O(1) - fixed 9x9 board | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Validate sudoku board (partially filled)
Valid if no duplicates in rows, columns, 3x3 boxes

APPROACH (Hash Sets):
1. Create hash sets for rows, columns, boxes
2. Iterate through board
3. Check if number exists in row, col, or box
4. Add number to all three sets

EXAMPLE TRACE:
  Check each digit as we scan
  If digit found in:
  - Same row: invalid
  - Same column: invalid
  - Same 3x3 box: invalid

TIME COMPLEXITY: O(1) - fixed size
SPACE COMPLEXITY: O(1) - fixed size
*/

bool isValidSudoku(vector<vector<char>>& board) {
    unordered_set<string> seen;
    
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            if (board[i][j] == '.') continue;
            
            char digit = board[i][j];
            
            // Check row
            string row_key = "row" + to_string(i) + to_string(digit);
            if (seen.count(row_key)) return false;
            seen.insert(row_key);
            
            // Check column
            string col_key = "col" + to_string(j) + to_string(digit);
            if (seen.count(col_key)) return false;
            seen.insert(col_key);
            
            // Check 3x3 box
            string box_key = "box" + to_string(i/3) + to_string(j/3) + to_string(digit);
            if (seen.count(box_key)) return false;
            seen.insert(box_key);
        }
    }
    
    return true;
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 36: Valid Sudoku - MEDIUM\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: Valid sudoku board\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<char>> board1 = {
        {'5','3','.','.','7','.','.','.','.'},
        {'6','.','.','1','9','5','.','.','.'},
        {'.','9','8','.','.','.','.','6','.'},
        {'8','.','.','.','6','.','.','.','3'},
        {'4','.','.','8','.','3','.','.','1'},
        {'7','.','.','.','2','.','.','.','6'},
        {'.','6','.','.','.','.','2','8','.'},
        {'.','.','.','4','1','9','.','.','5'},
        {'.','.','.','.','8','.','.','7','9'}
    };
    cout << "Result: " << (isValidSudoku(board1) ? "Valid" : "Invalid") << "\n";
    cout << "Expected: Valid\n\n";
    
    // Test Case 2
    cout << "Test 2: Invalid - duplicate in row\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<char>> board2 = {
        {'8','3','.','.','7','.','.','.','.'},
        {'6','.','.','1','9','5','.','.','.'},
        {'.','9','8','.','.','.','.','6','.'},
        {'8','.','.','.','6','.','.','.','3'},
        {'4','.','.','8','.','3','.','.','1'},
        {'7','.','.','.','2','.','.','.','6'},
        {'.','6','.','.','.','.','2','8','.'},
        {'.','.','.','4','1','9','.','.','5'},
        {'.','.','.','.','8','.','.','7','9'}
    };
    cout << "First column has duplicate 8's\n";
    cout << "Result: " << (isValidSudoku(board2) ? "Valid" : "Invalid") << "\n";
    cout << "Expected: Invalid\n\n";
    
    return 0;
}
