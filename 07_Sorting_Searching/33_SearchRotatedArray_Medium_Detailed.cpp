// LeetCode Problem 33: Search in Rotated Sorted Array - MEDIUM
// Time Complexity: O(log n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Search for target in rotated sorted array

Example:
  nums = [4,5,6,7,0,1,2], target = 0
  Output: 4 (index where 0 is)
  
  Array was [0,1,2,4,5,6,7], rotated 4 times

APPROACH (Modified Binary Search):
1. Determine which half is properly sorted
2. Check if target is in sorted half
3. Search in appropriate half
4. Repeat until found

KEY INSIGHT:
- After rotation, at least one half is always sorted
- Identify the sorted half
- Check if target is in sorted half
- Search in correct half

EXAMPLE TRACE: [4,5,6,7,0,1,2], target = 0
  
  Step 1: left=0, right=6, mid=3
  - nums[3] = 7
  - Check left half [4,5,6,7]:
    - Is sorted? YES (nums[0] <= nums[mid])
    - Is 0 in range [4,7]? NO
    - Search right half
  - left = 4
  
  Step 2: left=4, right=6, mid=5
  - nums[5] = 1
  - Check left half [0,1]:
    - Is sorted? YES (nums[4] <= nums[mid])
    - Is 0 in range [0,1]? YES
    - Search left half
  - right = 5
  
  Step 3: left=4, right=5, mid=4
  - nums[4] = 0
  - Found! Return 4

WHY THIS WORKS:
- One half is always sorted
- Can quickly eliminate half
- Binary search remains O(log n)
- No full array scan needed
*/

int search(vector<int>& nums, int target) {
    int left = 0, right = nums.size() - 1;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        
        if (nums[mid] == target) {
            return mid;
        }
        
        // Determine which half is sorted
        if (nums[left] <= nums[mid]) {
            // Left half is sorted
            if (target >= nums[left] && target < nums[mid]) {
                // Target in left half
                right = mid - 1;
            } else {
                // Target in right half
                left = mid + 1;
            }
        } else {
            // Right half is sorted
            if (target > nums[mid] && target <= nums[right]) {
                // Target in right half
                left = mid + 1;
            } else {
                // Target in left half
                right = mid - 1;
            }
        }
    }
    
    return -1;
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 33: Search Rotated Sorted Array - MEDIUM\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: Standard rotated array\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums1 = {4, 5, 6, 7, 0, 1, 2};
    int target1 = 0;
    cout << "Array: [4,5,6,7,0,1,2]\n";
    cout << "Original sorted: [0,1,2,4,5,6,7] (rotated 4 times)\n";
    cout << "Target: " << target1 << "\n";
    cout << "Process:\n";
    cout << "  Rotation point: between 7 and 0\n";
    cout << "  Search for 0 → found at index 4\n";
    cout << "Output: " << search(nums1, target1) << "\n";
    cout << "Expected: 4\n\n";
    
    // Test Case 2
    cout << "Test 2: Target in left half\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums2 = {4, 5, 6, 7, 0, 1, 2};
    int target2 = 5;
    cout << "Array: [4,5,6,7,0,1,2]\n";
    cout << "Target: " << target2 << "\n";
    cout << "Output: " << search(nums2, target2) << "\n";
    cout << "Expected: 1\n\n";
    
    // Test Case 3
    cout << "Test 3: Target not present\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums3 = {4, 5, 6, 7, 0, 1, 2};
    int target3 = 3;
    cout << "Array: [4,5,6,7,0,1,2]\n";
    cout << "Target: " << target3 << " (not in array)\n";
    cout << "Output: " << search(nums3, target3) << "\n";
    cout << "Expected: -1\n\n";
    
    // Test Case 4
    cout << "Test 4: Array not rotated\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums4 = {1, 3, 5, 7, 9};
    int target4 = 7;
    cout << "Array: [1,3,5,7,9] (no rotation)\n";
    cout << "Target: " << target4 << "\n";
    cout << "Output: " << search(nums4, target4) << "\n";
    cout << "Expected: 3\n\n";
    
    // Test Case 5
    cout << "Test 5: Single element\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums5 = {1};
    int target5 = 1;
    cout << "Array: [1]\n";
    cout << "Target: " << target5 << "\n";
    cout << "Output: " << search(nums5, target5) << "\n";
    cout << "Expected: 0\n\n";
    
    return 0;
}
