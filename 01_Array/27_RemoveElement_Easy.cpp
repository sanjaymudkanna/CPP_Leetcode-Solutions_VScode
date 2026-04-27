// LeetCode Problem 27: Remove Element
// Difficulty: EASY
// Time Complexity: O(n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Remove all occurrences of a value in-place and return new length.

APPROACH:
Use two pointers.
Move non-target elements to front.
*/

int removeElement(vector<int>& nums, int val) {
    int j = 0;  // Position to place next non-target element
    
    for (int i = 0; i < nums.size(); i++) {
        if (nums[i] != val) {
            nums[j++] = nums[i];
        }
    }
    
    return j;
}

int main() {
    // Test Case 1
    vector<int> nums1 = {3, 2, 2, 3};
    int val1 = 3;
    int len1 = removeElement(nums1, val1);
    cout << "Test 1: nums = [3,2,2,3], val = 3\n";
    cout << "Output: " << len1 << "\n";
    cout << "Expected: 2\n\n";
    
    // Test Case 2
    vector<int> nums2 = {0, 1, 2, 2, 3, 0, 4, 2};
    int val2 = 2;
    int len2 = removeElement(nums2, val2);
    cout << "Test 2: nums = [0,1,2,2,3,0,4,2], val = 2\n";
    cout << "Output: " << len2 << "\n";
    cout << "Expected: 5\n";
    
    return 0;
}
