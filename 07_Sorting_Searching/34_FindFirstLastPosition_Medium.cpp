// LeetCode Problem 34: Find First and Last Position - MEDIUM
// Time Complexity: O(log n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find first and last position of target in sorted array
Return [-1, -1] if not found

APPROACH (Binary Search twice):
1. First binary search: find leftmost position
2. Second binary search: find rightmost position
3. Use modified conditions for boundaries

EXAMPLE TRACE: [5,7,7,8,8,10], target=8
  
  First binary search (leftmost):
  Find first 8
  mid points to 8, but check left
  Result: index 3
  
  Second binary search (rightmost):
  Find last 8
  mid points to 8, but check right
  Result: index 4
  
  Result: [3, 4]

TIME COMPLEXITY: O(log n)
SPACE COMPLEXITY: O(1)
*/

vector<int> searchRange(vector<int>& nums, int target) {
    if (nums.empty()) return {-1, -1};
    
    // Find leftmost
    int left = 0, right = nums.size() - 1;
    int leftPos = -1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (nums[mid] == target) {
            leftPos = mid;
            right = mid - 1;  // Keep searching left
        } else if (nums[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    
    if (leftPos == -1) return {-1, -1};  // Not found
    
    // Find rightmost
    left = 0;
    right = nums.size() - 1;
    int rightPos = -1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (nums[mid] == target) {
            rightPos = mid;
            left = mid + 1;  // Keep searching right
        } else if (nums[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    
    return {leftPos, rightPos};
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 34: Find First and Last Position - MEDIUM\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: Target exists multiple times\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums1 = {5, 7, 7, 8, 8, 10};
    vector<int> result1 = searchRange(nums1, 8);
    cout << "Array: [5,7,7,8,8,10], Target: 8\n";
    cout << "Result: [" << result1[0] << ", " << result1[1] << "]\n";
    cout << "Expected: [3, 4]\n\n";
    
    // Test Case 2
    cout << "Test 2: Target not found\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums2 = {5, 7, 7, 8, 8, 10};
    vector<int> result2 = searchRange(nums2, 6);
    cout << "Array: [5,7,7,8,8,10], Target: 6\n";
    cout << "Result: [" << result2[0] << ", " << result2[1] << "]\n";
    cout << "Expected: [-1, -1]\n\n";
    
    // Test Case 3
    cout << "Test 3: Single element\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums3 = {8};
    vector<int> result3 = searchRange(nums3, 8);
    cout << "Array: [8], Target: 8\n";
    cout << "Result: [" << result3[0] << ", " << result3[1] << "]\n";
    cout << "Expected: [0, 0]\n\n";
    
    return 0;
}
