// LeetCode Problem 33: Search in Rotated Sorted Array
// Difficulty: MEDIUM
// Time Complexity: O(log n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Search for a target value in a rotated sorted array.
Return the index or -1 if not found.

APPROACH:
Use binary search to find the pivot point.
Then search in the appropriate half.
*/

int search(vector<int>& nums, int target) {
    int left = 0, right = nums.size() - 1;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        
        if (nums[mid] == target) return mid;
        
        // Determine which half is sorted
        if (nums[left] <= nums[mid]) {
            // Left half is sorted
            if (nums[left] <= target && target < nums[mid]) {
                // Target is in left sorted half
                right = mid - 1;
            } else {
                // Target is in right half
                left = mid + 1;
            }
        } else {
            // Right half is sorted
            if (nums[mid] < target && target <= nums[right]) {
                // Target is in right sorted half
                left = mid + 1;
            } else {
                // Target is in left half
                right = mid - 1;
            }
        }
    }
    
    return -1;
}

int main() {
    // Test Case 1
    vector<int> nums1 = {4, 5, 6, 7, 0, 1, 2};
    int target1 = 0;
    cout << "Test 1: nums = [4,5,6,7,0,1,2], target = 0\n";
    cout << "Output: " << search(nums1, target1) << "\n";
    cout << "Expected: 4\n\n";
    
    // Test Case 2
    vector<int> nums2 = {4, 5, 6, 7, 0, 1, 2};
    int target2 = 3;
    cout << "Test 2: nums = [4,5,6,7,0,1,2], target = 3\n";
    cout << "Output: " << search(nums2, target2) << "\n";
    cout << "Expected: -1\n";
    
    return 0;
}
