// LeetCode Problem 169: Majority Element
// Difficulty: EASY
// Time Complexity: O(n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find element appearing more than n/2 times.
Guaranteed to exist.

APPROACH:
Boyer-Moore Voting Algorithm.
Track candidate and count.
*/

int majorityElement(vector<int>& nums) {
    int candidate = 0, count = 0;
    
    for (int num : nums) {
        if (count == 0) {
            candidate = num;
        }
        count += (num == candidate) ? 1 : -1;
    }
    
    return candidate;
}

int main() {
    // Test Case 1
    vector<int> nums1 = {3, 2, 3};
    cout << "Test 1: nums = [3,2,3]\n";
    cout << "Output: " << majorityElement(nums1) << "\n";
    cout << "Expected: 3\n\n";
    
    // Test Case 2
    vector<int> nums2 = {2, 2, 1, 1, 1, 2, 2};
    cout << "Test 2: nums = [2,2,1,1,1,2,2]\n";
    cout << "Output: " << majorityElement(nums2) << "\n";
    cout << "Expected: 2\n";
    
    return 0;
}
