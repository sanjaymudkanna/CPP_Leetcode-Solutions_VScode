// LeetCode Problem 11: Container With Most Water
// Difficulty: MEDIUM
// Time Complexity: O(n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Given array of heights, find two lines that form a container with maximum area.

APPROACH:
Use two pointers starting at ends.
Move the pointer with smaller height inward (to potentially get greater area).
Track maximum area.
*/

int maxArea(vector<int>& height) {
    int maxAreaValue = 0;
    int left = 0, right = height.size() - 1;
    
    while (left < right) {
        // Calculate current area
        int width = right - left;
        int currentHeight = min(height[left], height[right]);
        int area = width * currentHeight;
        
        maxAreaValue = max(maxAreaValue, area);
        
        // Move the pointer with smaller height
        if (height[left] < height[right]) {
            left++;
        } else {
            right--;
        }
    }
    
    return maxAreaValue;
}

int main() {
    // Test Case 1
    vector<int> height1 = {1, 8, 6, 2, 5, 4, 8, 3, 7};
    cout << "Test 1: height = [1,8,6,2,5,4,8,3,7]\n";
    cout << "Output: " << maxArea(height1) << "\n";
    cout << "Expected: 49\n\n";
    
    // Test Case 2
    vector<int> height2 = {1, 1};
    cout << "Test 2: height = [1,1]\n";
    cout << "Output: " << maxArea(height2) << "\n";
    cout << "Expected: 1\n";
    
    return 0;
}
