// LeetCode Problem 88: Merge Sorted Array
// Difficulty: EASY
// Time Complexity: O(m + n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Merge two sorted integer arrays nums1 and nums2 into a single sorted array.
nums1 has a length of m + n, with the last n elements empty.

APPROACH:
Use three pointers starting from the end to merge backwards.
This avoids overwriting elements in nums1.
*/

void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
    int p1 = m - 1;           // Pointer for nums1
    int p2 = n - 1;           // Pointer for nums2
    int p = m + n - 1;        // Pointer for result position
    
    // Merge from the end
    while (p1 >= 0 && p2 >= 0) {
        if (nums1[p1] > nums2[p2]) {
            nums1[p--] = nums1[p1--];
        } else {
            nums1[p--] = nums2[p2--];
        }
    }
    
    // If nums2 has remaining elements, copy them
    while (p2 >= 0) {
        nums1[p--] = nums2[p2--];
    }
    // nums1 remaining elements are already in place
}

int main() {
    // Test Case 1
    vector<int> nums1_1 = {1, 2, 3, 0, 0, 0};
    vector<int> nums2_1 = {2, 5, 6};
    merge(nums1_1, 3, nums2_1, 3);
    cout << "Test 1: m = 3, n = 3\n";
    cout << "Output: ";
    for (int x : nums1_1) cout << x << " ";
    cout << "\nExpected: 1 2 2 3 5 6\n\n";
    
    // Test Case 2
    vector<int> nums1_2 = {1};
    vector<int> nums2_2 = {};
    merge(nums1_2, 1, nums2_2, 0);
    cout << "Test 2: m = 1, n = 0\n";
    cout << "Output: ";
    for (int x : nums1_2) cout << x << " ";
    cout << "\nExpected: 1\n\n";
    
    // Test Case 3
    vector<int> nums1_3 = {0};
    vector<int> nums2_3 = {1};
    merge(nums1_3, 0, nums2_3, 1);
    cout << "Test 3: m = 0, n = 1\n";
    cout << "Output: ";
    for (int x : nums1_3) cout << x << " ";
    cout << "\nExpected: 1\n";
    
    return 0;
}
