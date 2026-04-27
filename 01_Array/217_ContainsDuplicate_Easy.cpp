// LeetCode Problem 217: Contains Duplicate
// Difficulty: EASY
// Time Complexity: O(n) | Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Given an integer array, return true if any value appears at least twice.

APPROACH:
Use an unordered_set to track seen elements.
If we see a duplicate, return true immediately.
*/

bool containsDuplicate(vector<int>& nums) {
    unordered_set<int> seen;
    
    for (int num : nums) {
        if (seen.find(num) != seen.end()) {
            return true;
        }
        seen.insert(num);
    }
    
    return false;
}

int main() {
    // Test Case 1
    vector<int> nums1 = {1, 2, 3, 1};
    cout << "Test 1: nums = [1,2,3,1]\n";
    cout << "Output: " << (containsDuplicate(nums1) ? "true" : "false") << "\n";
    cout << "Expected: true\n\n";
    
    // Test Case 2
    vector<int> nums2 = {1, 2, 3, 4};
    cout << "Test 2: nums = [1,2,3,4]\n";
    cout << "Output: " << (containsDuplicate(nums2) ? "true" : "false") << "\n";
    cout << "Expected: false\n\n";
    
    // Test Case 3
    vector<int> nums3 = {99, 99};
    cout << "Test 3: nums = [99,99]\n";
    cout << "Output: " << (containsDuplicate(nums3) ? "true" : "false") << "\n";
    cout << "Expected: true\n";
    
    return 0;
}
