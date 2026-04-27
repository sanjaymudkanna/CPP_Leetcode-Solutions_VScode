// LeetCode Problem 35: Search Insert Position
// Difficulty: EASY
// Time Complexity: O(log n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Given a sorted array and a target value, return the index if found.
If not found, return the index where it would be inserted in order.

APPROACH:
Use binary search to find target or insertion position.
*/

int searchInsert(vector<int>& nums, int target) {
    int left = 0, right = nums.size() - 1;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        
        if (nums[mid] == target) {
            return mid;
        } else if (nums[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    
    // If not found, left will be at insertion position
    return left;
}

int main() {
    // Test Case 1
    vector<int> nums1 = {1, 3, 5, 6};
    int target1 = 5;
    cout << "Test 1: nums = [1,3,5,6], target = 5\n";
    cout << "Output: " << searchInsert(nums1, target1) << "\n";
    cout << "Expected: 2\n\n";
    
    // Test Case 2
    vector<int> nums2 = {1, 3, 5, 6};
    int target2 = 5;
    cout << "Test 2: nums = [1,3,5,6], target = 5\n";
    cout << "Output: " << searchInsert(nums2, target2) << "\n";
    cout << "Expected: 2\n\n";
    
    // Test Case 3
    vector<int> nums3 = {1, 3, 5, 6};
    int target3 = 7;
    cout << "Test 3: nums = [1,3,5,6], target = 7\n";
    cout << "Output: " << searchInsert(nums3, target3) << "\n";
    cout << "Expected: 4\n\n";
    
    // Test Case 4
    vector<int> nums4 = {1, 3, 5, 6};
    int target4 = 0;
    cout << "Test 4: nums = [1,3,5,6], target = 0\n";
    cout << "Output: " << searchInsert(nums4, target4) << "\n";
    cout << "Expected: 0\n";
    
    return 0;
}
