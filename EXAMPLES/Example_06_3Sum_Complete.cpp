// ============================================================
// EXAMPLE SOLUTION 6: 3Sum - Complete Walkthrough
// ============================================================
// Problem: Find all unique triplets that sum to target

#include <bits/stdc++.h>
using namespace std;

// ============================================================
// APPROACH EXPLANATION:
// ============================================================
/*
PROBLEM STATEMENT:
  Input:  nums = [-1,0,1,2,-1,-4], target = 0
  Output: [[-1,-1,2], [-1,0,1]]
  Find all unique triplets that sum to 0

WHY TWO-POINTERS + SORTING WORKS:
  1. Sort array (enables two-pointer technique)
  2. For each element, find two elements that sum to target
  3. Use two pointers to find pairs efficiently
  4. Skip duplicates to avoid repeated triplets

STEP-BY-STEP TRACE - Example: [-1,0,1,2,-1,-4], target=0
  
  Step 1: Sort
  [-4, -1, -1, 0, 1, 2]
  
  Step 2: Iterate with first pointer
  
  i=0, num=-4
  - Find pairs summing to -(-4)=4 in rest
  - left=-1, right=2: -1+2=1 < 4
  - Skip (no valid pairs)
  
  i=1, num=-1
  - Find pairs summing to -(-1)=1 in rest
  - left=-1 (i+1), right=2
  
  Iteration A:
  - nums[-1] + nums[2] = -1 + 2 = 1 ✓ Found!
  - Triplet: [-1, -1, 2]
  - Add to result
  - Move left right to skip duplicate -1
  
  Iteration B:
  - nums[0] + nums[2] = 0 + 2 = 2 > 1
  - Move right left
  
  Iteration C:
  - nums[0] + nums[1] = 0 + 1 = 1 ✓ Found!
  - Triplet: [-1, 0, 1]
  - Add to result
  - Pointers crossed, exit
  
  i=2: Skip duplicate -1
  
  Final Result: [[-1,-1,2], [-1,0,1]]

VISUALIZATION:
  [-4, -1, -1, 0, 1, 2]
   i   l             r    (check -1 + 2 = 1)
   i       l        r     (check -1 + 1 = 0)
   i           l    r     (etc...)

TIME COMPLEXITY: O(n²) - sorting O(n log n) + nested loops O(n²)
SPACE COMPLEXITY: O(1) - excluding output array
*/

vector<vector<int>> threeSum(vector<int>& nums) {
    vector<vector<int>> result;
    if (nums.size() < 3) return result;
    
    sort(nums.begin(), nums.end());  // Sort first
    
    for (int i = 0; i < nums.size() - 2; i++) {
        if (nums[i] > 0) break;  // No triplets with all positive
        
        if (i > 0 && nums[i] == nums[i-1]) continue;  // Skip duplicates
        
        int left = i + 1;
        int right = nums.size() - 1;
        int target = -nums[i];
        
        while (left < right) {
            int sum = nums[left] + nums[right];
            
            if (sum == target) {
                result.push_back({nums[i], nums[left], nums[right]});
                
                // Skip duplicates
                while (left < right && nums[left] == nums[left+1]) left++;
                while (left < right && nums[right] == nums[right-1]) right--;
                
                left++;
                right--;
            } else if (sum < target) {
                left++;  // Need larger sum
            } else {
                right--;  // Need smaller sum
            }
        }
    }
    
    return result;
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "EXAMPLE 6: 3SUM - Complete Solution\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // EXAMPLE 1: Standard case
    cout << "EXAMPLE 1:\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums1 = {-1, 0, 1, 2, -1, -4};
    cout << "Input:  [-1, 0, 1, 2, -1, -4]\n";
    cout << "Target: 0\n";
    cout << "After sort: [-4, -1, -1, 0, 1, 2]\n";
    cout << "Output: ";
    auto result1 = threeSum(nums1);
    cout << "[\n";
    for (auto& triplet : result1) {
        cout << "  [" << triplet[0] << "," << triplet[1] << "," << triplet[2] << "]\n";
    }
    cout << "]\n";
    cout << "Explanation: Found 2 unique triplets\n\n";
    
    // EXAMPLE 2: All zeros
    cout << "EXAMPLE 2 - ALL ZEROS:\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums2 = {0, 0, 0, 0};
    cout << "Input:  [0, 0, 0, 0]\n";
    cout << "Output: ";
    auto result2 = threeSum(nums2);
    cout << "[\n";
    for (auto& triplet : result2) {
        cout << "  [" << triplet[0] << "," << triplet[1] << "," << triplet[2] << "]\n";
    }
    cout << "]\n";
    cout << "Explanation: Only one triplet [0,0,0]\n\n";
    
    // EXAMPLE 3: Negative numbers
    cout << "EXAMPLE 3 - NEGATIVE NUMBERS:\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums3 = {-4, -2, -2, -2, 0, 1, 2, 2, 2, 3, 3, 4, 4, 6, 6};
    cout << "Input:  [-4, -2, -2, -2, 0, 1, 2, 2, 2, 3, 3, 4, 4, 6, 6]\n";
    cout << "Output has multiple unique triplets\n";
    auto result3 = threeSum(nums3);
    cout << "Total: " << result3.size() << " unique triplets\n\n";
    
    return 0;
}
