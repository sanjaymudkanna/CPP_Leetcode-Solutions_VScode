// LeetCode Problem 4: Median of Two Sorted Arrays
// Difficulty: HARD
// Time Complexity: O(log(min(m, n))) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find the median of two sorted arrays.

APPROACH:
Use binary search on the smaller array.
Find partition where left elements <= right elements.
*/

double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
    if (nums1.size() > nums2.size()) {
        return findMedianSortedArrays(nums2, nums1);
    }
    
    int m = nums1.size();
    int n = nums2.size();
    int low = 0, high = m;
    
    while (low <= high) {
        int partition1 = (low + high) / 2;
        int partition2 = (m + n + 1) / 2 - partition1;
        
        int left1 = (partition1 == 0) ? INT_MIN : nums1[partition1 - 1];
        int right1 = (partition1 == m) ? INT_MAX : nums1[partition1];
        int left2 = (partition2 == 0) ? INT_MIN : nums2[partition2 - 1];
        int right2 = (partition2 == n) ? INT_MAX : nums2[partition2];
        
        if (left1 <= right2 && left2 <= right1) {
            if ((m + n) % 2 == 0) {
                return (max(left1, left2) + min(right1, right2)) / 2.0;
            } else {
                return max(left1, left2);
            }
        } else if (left1 > right2) {
            high = partition1 - 1;
        } else {
            low = partition1 + 1;
        }
    }
    
    return -1.0;
}

int main() {
    // Test Case 1
    vector<int> nums1_1 = {1, 3};
    vector<int> nums2_1 = {2};
    cout << "Test 1: nums1 = [1,3], nums2 = [2]\n";
    cout << "Output: " << fixed << setprecision(1) << findMedianSortedArrays(nums1_1, nums2_1) << "\n";
    cout << "Expected: 2.0\n\n";
    
    // Test Case 2
    vector<int> nums1_2 = {1, 2};
    vector<int> nums2_2 = {3, 4};
    cout << "Test 2: nums1 = [1,2], nums2 = [3,4]\n";
    cout << "Output: " << fixed << setprecision(1) << findMedianSortedArrays(nums1_2, nums2_2) << "\n";
    cout << "Expected: 2.5\n";
    
    return 0;
}
