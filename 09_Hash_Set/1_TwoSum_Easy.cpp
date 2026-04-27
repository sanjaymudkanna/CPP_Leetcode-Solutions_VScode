// LeetCode Problem 1: Two Sum - EASY
// Time Complexity: O(n) | Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find two numbers that add up to target
Return their indices

APPROACH (Hash Map):
1. Iterate through array
2. For each number, check if complement exists
3. Store number→index in hash map

EXAMPLE TRACE: [2,7,11,15], target=9
  
  num=2: need 7, map empty, store 2→0
  num=7: need 2, found at 0, return [0,1]

TIME COMPLEXITY: O(n)
SPACE COMPLEXITY: O(n)
*/

vector<int> twoSum(vector<int>& nums, int target) {
    unordered_map<int, int> map;
    
    for (int i = 0; i < nums.size(); i++) {
        int complement = target - nums[i];
        if (map.find(complement) != map.end()) {
            return {map[complement], i};
        }
        map[nums[i]] = i;
    }
    
    return {};
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 1: Two Sum - EASY\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: Standard case\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums1 = {2, 7, 11, 15};
    vector<int> result1 = twoSum(nums1, 9);
    cout << "Array: [2,7,11,15], Target: 9\n";
    cout << "Result: [" << result1[0] << ", " << result1[1] << "]\n";
    cout << "Explanation: nums[0]+nums[1] = 2+7 = 9\n";
    cout << "Expected: [0, 1]\n\n";
    
    // Test Case 2
    cout << "Test 2: Different target\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums2 = {3, 2, 4};
    vector<int> result2 = twoSum(nums2, 6);
    cout << "Array: [3,2,4], Target: 6\n";
    cout << "Result: [" << result2[0] << ", " << result2[1] << "]\n";
    cout << "Explanation: nums[1]+nums[2] = 2+4 = 6\n";
    cout << "Expected: [1, 2]\n\n";
    
    return 0;
}
