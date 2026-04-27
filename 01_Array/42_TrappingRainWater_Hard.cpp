// LeetCode Problem 42: Trapping Rain Water
// Difficulty: HARD
// Time Complexity: O(n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Given an array of heights, calculate how much water can be trapped after raining.

APPROACH:
Use two pointers from both ends.
Track left and right maximums.
Water trapped at each position = min(leftMax, rightMax) - height[i]
*/

int trap(vector<int>& height) {
    if (height.empty()) return 0;
    
    int left = 0, right = height.size() - 1;
    int leftMax = 0, rightMax = 0;
    int water = 0;
    
    while (left < right) {
        if (height[left] < height[right]) {
            if (height[left] >= leftMax) {
                leftMax = height[left];
            } else {
                water += leftMax - height[left];
            }
            left++;
        } else {
            if (height[right] >= rightMax) {
                rightMax = height[right];
            } else {
                water += rightMax - height[right];
            }
            right--;
        }
    }
    
    return water;
}

int main() {
    // Test Case 1
    vector<int> height1 = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1};
    cout << "Test 1: height = [0,1,0,2,1,0,1,3,2,1,2,1]\n";
    cout << "Output: " << trap(height1) << "\n";
    cout << "Expected: 6\n\n";
    
    // Test Case 2
    vector<int> height2 = {4, 2, 0, 3, 2, 5};
    cout << "Test 2: height = [4,2,0,3,2,5]\n";
    cout << "Output: " << trap(height2) << "\n";
    cout << "Expected: 9\n";
    
    return 0;
}
