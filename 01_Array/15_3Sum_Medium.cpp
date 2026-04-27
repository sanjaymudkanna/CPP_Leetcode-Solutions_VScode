// LeetCode Problem 15: 3Sum
// Difficulty: MEDIUM
// Time Complexity: O(n²) | Space Complexity: O(1) or O(n) for output

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find all unique triplets in an array that sum to zero.

APPROACH:
1. Sort the array
2. For each element, use two-pointer technique to find pairs
3. Skip duplicates to avoid duplicate triplets
*/

vector<vector<int>> threeSum(vector<int>& nums) {
    vector<vector<int>> result;
    sort(nums.begin(), nums.end());
    int n = nums.size();
    
    for (int i = 0; i < n - 2; i++) {
        // Skip duplicates
        if (i > 0 && nums[i] == nums[i - 1]) continue;
        
        // If smallest sum is positive, no triplet possible
        if (nums[i] > 0) break;
        
        int left = i + 1, right = n - 1;
        int target = -nums[i];
        
        while (left < right) {
            int sum = nums[left] + nums[right];
            
            if (sum == target) {
                result.push_back({nums[i], nums[left], nums[right]});
                
                // Skip duplicates
                while (left < right && nums[left] == nums[left + 1]) left++;
                while (left < right && nums[right] == nums[right - 1]) right--;
                
                left++;
                right--;
            } else if (sum < target) {
                left++;
            } else {
                right--;
            }
        }
    }
    
    return result;
}

int main() {
    // Test Case 1
    vector<int> nums1 = {-1, 0, 1, 2, -1, -4};
    cout << "Test 1: nums = [-1,0,1,2,-1,-4]\n";
    cout << "Output: ";
    auto result1 = threeSum(nums1);
    for (auto& triplet : result1) {
        cout << "[" << triplet[0] << "," << triplet[1] << "," << triplet[2] << "] ";
    }
    cout << "\nExpected: [[-1,-1,2],[-1,0,1]]\n\n";
    
    // Test Case 2
    vector<int> nums2 = {0, 0, 0, 0};
    cout << "Test 2: nums = [0,0,0,0]\n";
    cout << "Output: ";
    auto result2 = threeSum(nums2);
    for (auto& triplet : result2) {
        cout << "[" << triplet[0] << "," << triplet[1] << "," << triplet[2] << "] ";
    }
    cout << "\nExpected: [[0,0,0]]\n";
    
    return 0;
}
