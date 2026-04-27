// LeetCode Problem 41: First Missing Positive
// Difficulty: HARD
// Time Complexity: O(n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find the smallest missing positive integer in unsorted array.

APPROACH:
Use array indices as hash table.
Place each positive number in its correct position (n at index n-1).
Find first index that doesn't match.
*/

int firstMissingPositive(vector<int>& nums) {
    int n = nums.size();
    
    // Step 1: Place each number in its correct position
    for (int i = 0; i < n; i++) {
        // Keep swapping until nums[i] is in correct position or can't be placed
        while (nums[i] > 0 && nums[i] <= n && nums[nums[i] - 1] != nums[i]) {
            swap(nums[i], nums[nums[i] - 1]);
        }
    }
    
    // Step 2: Find first position where number doesn't match
    for (int i = 0; i < n; i++) {
        if (nums[i] != i + 1) {
            return i + 1;
        }
    }
    
    // All positions matched, missing positive is n + 1
    return n + 1;
}

int main() {
    // Test Case 1
    vector<int> nums1 = {1, 2, 0};
    cout << "Test 1: nums = [1,2,0]\n";
    cout << "Output: " << firstMissingPositive(nums1) << "\n";
    cout << "Expected: 3\n\n";
    
    // Test Case 2
    vector<int> nums2 = {3, 4, -1, 1};
    cout << "Test 2: nums = [3,4,-1,1]\n";
    cout << "Output: " << firstMissingPositive(nums2) << "\n";
    cout << "Expected: 2\n\n";
    
    // Test Case 3
    vector<int> nums3 = {7, 8, 9, 11, 12};
    cout << "Test 3: nums = [7,8,9,11,12]\n";
    cout << "Output: " << firstMissingPositive(nums3) << "\n";
    cout << "Expected: 1\n";
    
    return 0;
}
