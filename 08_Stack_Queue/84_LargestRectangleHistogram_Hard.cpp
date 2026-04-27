// LeetCode Problem 84: Largest Rectangle in Histogram - HARD
// Time Complexity: O(n) | Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find largest rectangle area in histogram

Example:
  heights: [2,1,5,6,2,3]
  Largest rectangle: width=2, height=5 → area=10

APPROACH (Stack):
1. Use stack to track indices of heights
2. For each height, pop if smaller (calculate area)
3. Push current index

EXAMPLE TRACE: [2,1,5,6,2,3]
  
  Push 0 (h=2)
  i=1, h=1 < 2: pop 0, area=2*1=2, push 1
  i=2, h=5: push 2
  i=3, h=6: push 3
  i=4, h=2 < 6: pop 3, area=6*1=6
               pop 2, area=5*2=10
               push 4
  i=5, h=3 > 2: push 5
  End: pop all, calculate areas

TIME COMPLEXITY: O(n)
SPACE COMPLEXITY: O(n)
*/

int largestRectangleArea(vector<int>& heights) {
    stack<int> st;
    int maxArea = 0;
    int n = heights.size();
    
    for (int i = 0; i < n; i++) {
        while (!st.empty() && heights[st.top()] > heights[i]) {
            int h = heights[st.top()];
            st.pop();
            int w = st.empty() ? i : i - st.top() - 1;
            maxArea = max(maxArea, h * w);
        }
        st.push(i);
    }
    
    while (!st.empty()) {
        int h = heights[st.top()];
        st.pop();
        int w = st.empty() ? n : n - st.top() - 1;
        maxArea = max(maxArea, h * w);
    }
    
    return maxArea;
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 84: Largest Rectangle Histogram - HARD\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: Standard histogram\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> heights1 = {2, 1, 5, 6, 2, 3};
    cout << "Heights: [2,1,5,6,2,3]\n";
    cout << "Visual:\n";
    cout << "        6\n";
    cout << "      5 6\n";
    cout << "  2   5 6   3\n";
    cout << "2 1 5 6 2 3\n";
    cout << "Largest rectangle: width=2, height=5, area=10\n";
    cout << "Output: " << largestRectangleArea(heights1) << "\n";
    cout << "Expected: 10\n\n";
    
    // Test Case 2
    cout << "Test 2: Single bar\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> heights2 = {2};
    cout << "Heights: [2]\n";
    cout << "Output: " << largestRectangleArea(heights2) << "\n";
    cout << "Expected: 2\n\n";
    
    return 0;
}
