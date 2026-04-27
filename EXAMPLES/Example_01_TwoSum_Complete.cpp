// ============================================================
// EXAMPLE SOLUTION 1: Two Sum - Complete Walkthrough
// ============================================================
// Problem: Find two numbers that add up to a target

#include <bits/stdc++.h>
using namespace std;

// ============================================================
// APPROACH EXPLANATION:
// ============================================================
/*
PROBLEM STATEMENT:
  Given: [2, 7, 11, 15], target = 9
  Find: indices of two numbers that sum to target
  Answer: [0, 1] because nums[0] + nums[1] = 2 + 7 = 9

WHY HASH MAP WORKS:
  1. Iterate through array once
  2. For each number, check if (target - number) exists
  3. If yes, we found our pair!
  4. If no, add current number to map

TIME COMPLEXITY: O(n) - single pass
SPACE COMPLEXITY: O(n) - hash map storage

EXAMPLE TRACE:
  nums = [2, 7, 11, 15], target = 9
  
  Step 1: i=0, num=2
    complement = 9 - 2 = 7
    map = {} (7 not found)
    map[2] = 0  → map = {2: 0}
  
  Step 2: i=1, num=7
    complement = 9 - 7 = 2
    map = {2: 0}
    Found! map[2] = 0, so return [0, 1] ✓
*/

vector<int> twoSum(vector<int>& nums, int target) {
    unordered_map<int, int> seen;  // value -> index
    
    for (int i = 0; i < nums.size(); i++) {
        int complement = target - nums[i];
        
        // Check if complement exists in our map
        if (seen.find(complement) != seen.end()) {
            return {seen[complement], i};  // Found it!
        }
        
        // Store current number for future lookups
        seen[nums[i]] = i;
    }
    
    return {};  // No solution
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "EXAMPLE 1: TWO SUM - Complete Solution\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // EXAMPLE 1
    cout << "EXAMPLE 1:\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums1 = {2, 7, 11, 15};
    int target1 = 9;
    
    cout << "Input:  nums = [2, 7, 11, 15], target = 9\n";
    cout << "Output: ";
    vector<int> result1 = twoSum(nums1, target1);
    cout << "[" << result1[0] << ", " << result1[1] << "]\n";
    cout << "Explanation: nums[0] + nums[1] = 2 + 7 = 9\n\n";
    
    // EXAMPLE 2
    cout << "EXAMPLE 2:\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums2 = {3, 2, 4};
    int target2 = 6;
    
    cout << "Input:  nums = [3, 2, 4], target = 6\n";
    cout << "Output: ";
    vector<int> result2 = twoSum(nums2, target2);
    cout << "[" << result2[0] << ", " << result2[1] << "]\n";
    cout << "Explanation: nums[1] + nums[2] = 2 + 4 = 6\n\n";
    
    // EXAMPLE 3
    cout << "EXAMPLE 3:\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums3 = {3, 3};
    int target3 = 6;
    
    cout << "Input:  nums = [3, 3], target = 6\n";
    cout << "Output: ";
    vector<int> result3 = twoSum(nums3, target3);
    cout << "[" << result3[0] << ", " << result3[1] << "]\n";
    cout << "Explanation: nums[0] + nums[1] = 3 + 3 = 6\n\n";
    
    return 0;
}
