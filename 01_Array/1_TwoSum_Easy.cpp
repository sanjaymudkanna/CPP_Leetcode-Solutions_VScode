// LeetCode Problem 1: Two Sum
// Difficulty: EASY
// Time Complexity: O(n) | Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Given an array of integers nums and an integer target, return the indices of 
the two numbers that add up to the target.
You may assume that each input has exactly one solution, and you cannot use 
the same element twice.

APPROACH:
Use a hash map to store value->index mapping while iterating.
For each number, check if (target - current_number) exists in the map.
*/

vector<int> twoSum(vector<int>& nums, int target) {
    unordered_map<int, int> map; // value -> index
    
    for (int i = 0; i < nums.size(); i++) {
        int complement = target - nums[i];
        
        // If complement exists in map, we found the pair
        if (map.find(complement) != map.end()) {
            return {map[complement], i};
        }
        
        // Store current number and its index
        map[nums[i]] = i;
    }
    
    return {}; // No solution found
}

int main() {
    // Test Case 1
    vector<int> nums1 = {2, 7, 11, 15};
    int target1 = 9;
    vector<int> result1 = twoSum(nums1, target1);
    cout << "Test 1: nums = [2,7,11,15], target = 9\n";
    cout << "Output: " << result1[0] << " " << result1[1] << "\n";
    cout << "Expected: 0 1\n\n";
    
    // Test Case 2
    vector<int> nums2 = {3, 2, 4};
    int target2 = 6;
    vector<int> result2 = twoSum(nums2, target2);
    cout << "Test 2: nums = [3,2,4], target = 6\n";
    cout << "Output: " << result2[0] << " " << result2[1] << "\n";
    cout << "Expected: 1 2\n\n";
    
    // Test Case 3
    vector<int> nums3 = {3, 3};
    int target3 = 6;
    vector<int> result3 = twoSum(nums3, target3);
    cout << "Test 3: nums = [3,3], target = 6\n";
    cout << "Output: " << result3[0] << " " << result3[1] << "\n";
    cout << "Expected: 0 1\n";
    
    return 0;
}
