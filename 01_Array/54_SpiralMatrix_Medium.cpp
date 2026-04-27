// LeetCode Problem 54: Spiral Matrix
// Difficulty: MEDIUM
// Time Complexity: O(m * n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Given an m x n matrix, return all elements in spiral order.

APPROACH:
Traverse in spiral order by maintaining boundaries:
- Right, Down, Left, Up
- Shrink boundaries after each traversal
*/

vector<int> spiralOrder(vector<vector<int>>& matrix) {
    vector<int> result;
    
    if (matrix.empty()) return result;
    
    int top = 0, bottom = matrix.size() - 1;
    int left = 0, right = matrix[0].size() - 1;
    
    while (top <= bottom && left <= right) {
        // Traverse right
        for (int col = left; col <= right; col++) {
            result.push_back(matrix[top][col]);
        }
        top++;
        
        // Traverse down
        for (int row = top; row <= bottom; row++) {
            result.push_back(matrix[row][right]);
        }
        right--;
        
        // Traverse left (if there's a row remaining)
        if (top <= bottom) {
            for (int col = right; col >= left; col--) {
                result.push_back(matrix[bottom][col]);
            }
            bottom--;
        }
        
        // Traverse up (if there's a column remaining)
        if (left <= right) {
            for (int row = bottom; row >= top; row--) {
                result.push_back(matrix[row][left]);
            }
            left++;
        }
    }
    
    return result;
}

int main() {
    // Test Case 1
    vector<vector<int>> matrix1 = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    cout << "Test 1: matrix = [[1,2,3],[4,5,6],[7,8,9]]\n";
    cout << "Output: ";
    auto result1 = spiralOrder(matrix1);
    for (int x : result1) cout << x << " ";
    cout << "\nExpected: 1 2 3 6 9 8 7 4 5\n\n";
    
    // Test Case 2
    vector<vector<int>> matrix2 = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
    cout << "Test 2: matrix = [[1,2,3,4],[5,6,7,8],[9,10,11,12]]\n";
    cout << "Output: ";
    auto result2 = spiralOrder(matrix2);
    for (int x : result2) cout << x << " ";
    cout << "\nExpected: 1 2 3 4 8 12 11 10 9 5 6 7\n";
    
    return 0;
}
