// LeetCode Problem 73: Set Matrix Zeroes
// Difficulty: MEDIUM
// Time Complexity: O(m * n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Given an m x n matrix, if an element is 0, set entire row and column to 0.
Do it in-place.

APPROACH:
Use first row and column as markers.
Use variables to track if first row/column should be zeroed.
*/

void setZeroes(vector<vector<int>>& matrix) {
    int m = matrix.size();
    int n = matrix[0].size();
    
    bool firstRowZero = false, firstColZero = false;
    
    // Check if first row/column need to be zeroed
    for (int j = 0; j < n; j++) {
        if (matrix[0][j] == 0) {
            firstRowZero = true;
            break;
        }
    }
    
    for (int i = 0; i < m; i++) {
        if (matrix[i][0] == 0) {
            firstColZero = true;
            break;
        }
    }
    
    // Mark zeros using first row and column
    for (int i = 1; i < m; i++) {
        for (int j = 1; j < n; j++) {
            if (matrix[i][j] == 0) {
                matrix[i][0] = 0;
                matrix[0][j] = 0;
            }
        }
    }
    
    // Set rows and columns to zero
    for (int i = 1; i < m; i++) {
        for (int j = 1; j < n; j++) {
            if (matrix[i][0] == 0 || matrix[0][j] == 0) {
                matrix[i][j] = 0;
            }
        }
    }
    
    // Handle first row
    if (firstRowZero) {
        for (int j = 0; j < n; j++) {
            matrix[0][j] = 0;
        }
    }
    
    // Handle first column
    if (firstColZero) {
        for (int i = 0; i < m; i++) {
            matrix[i][0] = 0;
        }
    }
}

int main() {
    // Test Case 1
    vector<vector<int>> matrix1 = {{1, 1, 1}, {1, 0, 1}, {1, 1, 1}};
    cout << "Test 1: matrix = [[1,1,1],[1,0,1],[1,1,1]]\n";
    setZeroes(matrix1);
    cout << "Output: ";
    for (auto& row : matrix1) {
        for (int x : row) cout << x << " ";
        cout << "| ";
    }
    cout << "\nExpected: 1 0 1 | 0 0 0 | 1 0 1 |\n";
    
    return 0;
}
