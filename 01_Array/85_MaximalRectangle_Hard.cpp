// LeetCode Problem 85: Maximal Rectangle
// Difficulty: HARD
// Time Complexity: O(m * n) | Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find largest rectangle containing only 1's in binary matrix.

APPROACH:
Convert to histogram problem for each row.
Use largest rectangle in histogram algorithm.
*/

int largestRectangleArea(vector<int>& heights) {
    stack<int> st;
    int maxArea = 0;
    
    for (int i = 0; i < heights.size(); i++) {
        while (!st.empty() && heights[st.top()] > heights[i]) {
            int h = heights[st.top()];
            st.pop();
            int width = st.empty() ? i : i - st.top() - 1;
            maxArea = max(maxArea, h * width);
        }
        st.push(i);
    }
    
    while (!st.empty()) {
        int h = heights[st.top()];
        st.pop();
        int width = st.empty() ? (int)heights.size() : (int)heights.size() - st.top() - 1;
        maxArea = max(maxArea, h * width);
    }
    
    return maxArea;
}

int maximalRectangle(vector<vector<char>>& matrix) {
    if (matrix.empty()) return 0;
    
    int m = matrix.size();
    int n = matrix[0].size();
    vector<int> heights(n, 0);
    int maxArea = 0;
    
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            heights[j] = matrix[i][j] == '1' ? heights[j] + 1 : 0;
        }
        maxArea = max(maxArea, largestRectangleArea(heights));
    }
    
    return maxArea;
}

int main() {
    cout << "Test: Maximal Rectangle\n";
    cout << "Finds largest rectangle in binary matrix\n";
    cout << "Uses histogram approach\n";
    
    return 0;
}
