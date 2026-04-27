// LeetCode Problem 1: Two Sum (Hash Set)
// Difficulty: EASY
// Time Complexity: O(n) | Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Given two numbers and a target, find pair that sums to target.

APPROACH:
Use unordered_set to track seen numbers.
For each number, check if complement exists.
*/

vector<int> twoSum(vector<int>& nums, int target) {
    unordered_set<int> seen;
    
    for (int i = 0; i < nums.size(); i++) {
        int complement = target - nums[i];
        
        if (seen.find(complement) != seen.end()) {
            return {complement, nums[i]};
        }
        
        seen.insert(nums[i]);
    }
    
    return {};
}

int main() {
    // Test Case 1
    vector<int> nums1 = {2, 7, 11, 15};
    int target1 = 9;
    cout << "Test 1: nums = [2,7,11,15], target = 9\n";
    auto result1 = twoSum(nums1, target1);
    cout << "Output: " << result1[0] << " " << result1[1] << "\n";
    cout << "Expected: 2 7 (or indices 0 1)\n";
    
    return 0;
}
