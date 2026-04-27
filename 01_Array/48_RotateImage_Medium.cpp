// LeetCode Problem 48: Rotate Image
// Difficulty: MEDIUM
// Time Complexity: O(m * n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Rotate an n x n matrix 90 degrees clockwise in-place.

APPROACH:
1. Transpose the matrix
2. Reverse each row
*/

void rotate(vector<vector<int>>& matrix) {
    int n = matrix.size();
    
    // Step 1: Transpose
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            swap(matrix[i][j], matrix[j][i]);
        }
    }
    
    // Step 2: Reverse each row
    for (int i = 0; i < n; i++) {
        reverse(matrix[i].begin(), matrix[i].end());
    }
}

int main() {
    // Test Case 1
    vector<vector<int>> matrix1 = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    cout << "Test 1: matrix = [[1,2,3],[4,5,6],[7,8,9]]\n";
    rotate(matrix1);
    cout << "Output: ";
    for (auto& row : matrix1) {
        for (int x : row) cout << x << " ";
        cout << "| ";
    }
    cout << "\nExpected: 7 4 1 | 8 5 2 | 9 6 3 |\n";
    
    return 0;
}
