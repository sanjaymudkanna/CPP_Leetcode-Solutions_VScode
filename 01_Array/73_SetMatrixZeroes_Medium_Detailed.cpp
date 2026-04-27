// LeetCode Problem 73: Set Matrix Zeroes - MEDIUM
// Time Complexity: O(m*n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Set entire rows and columns to 0 if element is 0
Do it in-place with O(1) space

APPROACH:
1. Use first row and first column as markers
2. Check if first row/col need to be zeroed
3. Mark zeroes using first row/col
4. Set zeroes based on markers
5. Clear first row and col if needed

EXAMPLE TRACE: 
  Input:
  1 1 1
  1 0 1
  1 1 1
  
  Step 1: Mark position [1][1] is 0
  Use matrix[1][0] and matrix[0][1] as markers
  
  Step 2: Scan and mark
  For [1][1] = 0:
    matrix[1][0] = 0  (mark row 1)
    matrix[0][1] = 0  (mark column 1)
  
  Step 3: Set zeroes based on markers
  For each cell [i][j]:
    if matrix[i][0]==0 or matrix[0][j]==0:
      set matrix[i][j] = 0
  
  Output:
  1 0 1
  0 0 0
  1 0 1

WHY THIS WORKS:
- First row/col act as marker storage
- No extra space needed
- We can recover which rows/cols to zero
*/

void setZeroes(vector<vector<int>>& matrix) {
    int m = matrix.size();
    int n = matrix[0].size();
    bool firstRowZero = false, firstColZero = false;
    
    // Check if first row and col need zeroing
    for (int i = 0; i < m; i++) {
        if (matrix[i][0] == 0) {
            firstColZero = true;
            break;
        }
    }
    
    for (int j = 0; j < n; j++) {
        if (matrix[0][j] == 0) {
            firstRowZero = true;
            break;
        }
    }
    
    // Mark using first row and col
    for (int i = 1; i < m; i++) {
        for (int j = 1; j < n; j++) {
            if (matrix[i][j] == 0) {
                matrix[i][0] = 0;
                matrix[0][j] = 0;
            }
        }
    }
    
    // Set zeroes based on marks
    for (int i = 1; i < m; i++) {
        for (int j = 1; j < n; j++) {
            if (matrix[i][0] == 0 || matrix[0][j] == 0) {
                matrix[i][j] = 0;
            }
        }
    }
    
    // Clear first row if needed
    if (firstRowZero) {
        for (int j = 0; j < n; j++) {
            matrix[0][j] = 0;
        }
    }
    
    // Clear first col if needed
    if (firstColZero) {
        for (int i = 0; i < m; i++) {
            matrix[i][0] = 0;
        }
    }
}

void printMatrix(vector<vector<int>>& matrix) {
    for (auto& row : matrix) {
        for (int val : row) {
            cout << val << " ";
        }
        cout << "\n";
    }
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 73: Set Matrix Zeroes - MEDIUM\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: 3x3 matrix with one zero\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<int>> matrix1 = {{1,1,1}, {1,0,1}, {1,1,1}};
    cout << "Input:\n";
    printMatrix(matrix1);
    setZeroes(matrix1);
    cout << "Output:\n";
    printMatrix(matrix1);
    cout << "Expected: Row 1 and Col 1 set to 0\n\n";
    
    // Test Case 2
    cout << "Test 2: 3x3 matrix with multiple zeroes\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<int>> matrix2 = {{0,1,2,0}, {3,4,5,2}, {1,3,1,5}};
    cout << "Input:\n";
    printMatrix(matrix2);
    setZeroes(matrix2);
    cout << "Output:\n";
    printMatrix(matrix2);
    cout << "\n";
    
    // Test Case 3
    cout << "Test 3: 2x2 matrix\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<int>> matrix3 = {{1,0}, {0,1}};
    cout << "Input:\n";
    printMatrix(matrix3);
    setZeroes(matrix3);
    cout << "Output:\n";
    printMatrix(matrix3);
    cout << "\n";
    
    return 0;
}
