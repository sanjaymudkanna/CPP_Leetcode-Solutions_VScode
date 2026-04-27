// LeetCode Problem 84: Largest Rectangle in Histogram
// Difficulty: HARD
// Time Complexity: O(n) | Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find the largest rectangle area in histogram.

APPROACH:
Use a monotonic stack to maintain indices of increasing heights.
For each bar, calculate area using stack.
*/

int largestRectangleArea(vector<int>& heights) {
    stack<int> st;
    int maxArea = 0;
    int n = heights.size();
    
    for (int i = 0; i < n; i++) {
        // Pop elements from stack and calculate area
        while (!st.empty() && heights[st.top()] > heights[i]) {
            int h = heights[st.top()];
            st.pop();
            int width = st.empty() ? i : i - st.top() - 1;
            maxArea = max(maxArea, h * width);
        }
        st.push(i);
    }
    
    // Pop remaining elements
    while (!st.empty()) {
        int h = heights[st.top()];
        st.pop();
        int width = st.empty() ? n : n - st.top() - 1;
        maxArea = max(maxArea, h * width);
    }
    
    return maxArea;
}

int main() {
    // Test Case 1
    vector<int> heights1 = {2, 1, 5, 6, 2, 3};
    cout << "Test 1: heights = [2,1,5,6,2,3]\n";
    cout << "Output: " << largestRectangleArea(heights1) << "\n";
    cout << "Expected: 10 (rectangle with height 5 and width 2)\n\n";
    
    // Test Case 2
    vector<int> heights2 = {2, 4};
    cout << "Test 2: heights = [2,4]\n";
    cout << "Output: " << largestRectangleArea(heights2) << "\n";
    cout << "Expected: 4\n";
    
    return 0;
}
