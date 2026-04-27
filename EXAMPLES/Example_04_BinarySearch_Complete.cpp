// ============================================================
// EXAMPLE SOLUTION 4: Binary Search - Complete Walkthrough
// ============================================================
// Problem: Find target in sorted array

#include <bits/stdc++.h>
using namespace std;

// ============================================================
// APPROACH EXPLANATION:
// ============================================================
/*
PROBLEM STATEMENT:
  Input:  nums = [-1,0,3,5,9,12], target = 9
  Output: 4 (index where 9 is found)
  Input:  nums = [-1,0,3,5,9,12], target = 13
  Output: -1 (13 not found)

WHY BINARY SEARCH WORKS:
  - Array is sorted
  - Compare target with middle element
  - If equal: found!
  - If target > middle: search right half
  - If target < middle: search left half
  - Eliminates half of search space each time

STEP-BY-STEP TRACE - Example: target=9 in [-1,0,3,5,9,12]
  
  Initial state:
  left=0, right=5
  Array: [-1, 0, 3, 5, 9, 12]
         [0] [1][2][3][4][5]
  
  Iteration 1:
  - left=0, right=5
  - mid = (0+5)/2 = 2
  - nums[2] = 3
  - target (9) > 3 → search right half
  - left = 3
  
  Iteration 2:
  - left=3, right=5
  - mid = (3+5)/2 = 4
  - nums[4] = 9
  - target (9) == 9 → Found! Return 4 ✓
  
VISUALIZATION:
  [-1, 0, 3, 5, 9, 12]
           ↑ mid=3 (too small)
  [-1, 0, 3, 5, 9, 12]
                  ↑ mid=9 (found!)

TIME COMPLEXITY: O(log n) - halves search space each step
SPACE COMPLEXITY: O(1) - only use pointers
*/

int search(vector<int>& nums, int target) {
    int left = 0, right = nums.size() - 1;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;  // Avoid overflow
        
        if (nums[mid] == target) {
            return mid;  // Found!
        } else if (nums[mid] < target) {
            left = mid + 1;  // Search right half
        } else {
            right = mid - 1;  // Search left half
        }
    }
    
    return -1;  // Not found
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "EXAMPLE 4: BINARY SEARCH - Complete Solution\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // EXAMPLE 1: Target found
    cout << "EXAMPLE 1 - TARGET FOUND:\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums1 = {-1, 0, 3, 5, 9, 12};
    int target1 = 9;
    
    cout << "Array:  [-1, 0, 3, 5, 9, 12]\n";
    cout << "Target: 9\n";
    cout << "Process:\n";
    cout << "  1. left=0, right=5, mid=2: nums[2]=3 < 9 → search right\n";
    cout << "  2. left=3, right=5, mid=4: nums[4]=9 == 9 → found!\n";
    cout << "Output: " << search(nums1, target1) << "\n";
    cout << "Explanation: Found at index 4\n\n";
    
    // EXAMPLE 2: Target not found
    cout << "EXAMPLE 2 - TARGET NOT FOUND:\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums2 = {-1, 0, 3, 5, 9, 12};
    int target2 = 13;
    
    cout << "Array:  [-1, 0, 3, 5, 9, 12]\n";
    cout << "Target: 13\n";
    cout << "Process: 13 is larger than all elements\n";
    cout << "Output: " << search(nums2, target2) << "\n";
    cout << "Explanation: Not found, return -1\n\n";
    
    // EXAMPLE 3: Target at start
    cout << "EXAMPLE 3 - TARGET AT START:\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums3 = {-1, 0, 3, 5, 9, 12};
    int target3 = -1;
    
    cout << "Array:  [-1, 0, 3, 5, 9, 12]\n";
    cout << "Target: -1\n";
    cout << "Output: " << search(nums3, target3) << "\n";
    cout << "Explanation: Found at index 0\n\n";
    
    // EXAMPLE 4: Single element
    cout << "EXAMPLE 4 - SINGLE ELEMENT:\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums4 = {5};
    int target4 = 5;
    
    cout << "Array:  [5]\n";
    cout << "Target: 5\n";
    cout << "Output: " << search(nums4, target4) << "\n";
    cout << "Explanation: Found immediately\n\n";
    
    return 0;
}
