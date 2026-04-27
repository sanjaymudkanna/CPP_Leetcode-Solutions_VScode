// LeetCode Problem 704: Binary Search
// Difficulty: EASY
// Time Complexity: O(log n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Search for target in sorted array using binary search.
Return index or -1 if not found.

APPROACH:
Classic binary search algorithm.
Divide and conquer approach.
*/

int search(vector<int>& nums, int target) {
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
    
    return -1;
}

int main() {
    // Test Case 1
    vector<int> nums1 = {-1, 0, 3, 5, 9, 12};
    int target1 = 9;
    cout << "Test 1: nums = [-1,0,3,5,9,12], target = 9\n";
    cout << "Output: " << search(nums1, target1) << "\n";
    cout << "Expected: 4\n\n";
    
    // Test Case 2
    vector<int> nums2 = {-1, 0, 3, 5, 9, 12};
    int target2 = 13;
    cout << "Test 2: nums = [-1,0,3,5,9,12], target = 13\n";
    cout << "Output: " << search(nums2, target2) << "\n";
    cout << "Expected: -1\n";
    
    return 0;
}
