// LeetCode Problem 153: Find Minimum in Rotated Sorted Array
// Difficulty: MEDIUM
// Time Complexity: O(log n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find minimum element in rotated sorted array.

APPROACH:
Use binary search.
Compare mid with right to determine which half has minimum.
*/

int findMin(vector<int>& nums) {
    int left = 0, right = nums.size() - 1;
    
    while (left < right) {
        int mid = left + (right - left) / 2;
        
        if (nums[mid] > nums[right]) {
            // Minimum is in right half
            left = mid + 1;
        } else {
            // Minimum is in left half (including mid)
            right = mid;
        }
    }
    
    return nums[left];
}

int main() {
    // Test Case 1
    vector<int> nums1 = {3, 4, 5, 1, 2};
    cout << "Test 1: nums = [3,4,5,1,2]\n";
    cout << "Output: " << findMin(nums1) << "\n";
    cout << "Expected: 1\n\n";
    
    // Test Case 2
    vector<int> nums2 = {2, 1};
    cout << "Test 2: nums = [2,1]\n";
    cout << "Output: " << findMin(nums2) << "\n";
    cout << "Expected: 1\n\n";
    
    // Test Case 3
    vector<int> nums3 = {3, 1, 2};
    cout << "Test 3: nums = [3,1,2]\n";
    cout << "Output: " << findMin(nums3) << "\n";
    cout << "Expected: 1\n";
    
    return 0;
}
