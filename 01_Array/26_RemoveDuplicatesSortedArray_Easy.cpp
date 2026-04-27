// LeetCode Problem 26: Remove Duplicates from Sorted Array
// Difficulty: EASY
// Time Complexity: O(n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Remove duplicates from sorted array in-place.
Return the length of unique elements.

APPROACH:
Use two pointers.
Track unique count.
Place unique elements at front.
*/

int removeDuplicates(vector<int>& nums) {
    if (nums.empty()) return 0;
    
    int j = 0;  // Position for unique elements
    
    for (int i = 1; i < nums.size(); i++) {
        if (nums[i] != nums[j]) {
            nums[++j] = nums[i];
        }
    }
    
    return j + 1;
}

int main() {
    // Test Case 1
    vector<int> nums1 = {1, 1, 2};
    int len1 = removeDuplicates(nums1);
    cout << "Test 1: nums = [1,1,2]\n";
    cout << "Output: " << len1 << "\n";
    cout << "Expected: 2\n\n";
    
    // Test Case 2
    vector<int> nums2 = {0, 0, 1, 1, 1, 2, 2, 3, 3, 4};
    int len2 = removeDuplicates(nums2);
    cout << "Test 2: nums = [0,0,1,1,1,2,2,3,3,4]\n";
    cout << "Output: " << len2 << "\n";
    cout << "Expected: 5\n";
    
    return 0;
}
