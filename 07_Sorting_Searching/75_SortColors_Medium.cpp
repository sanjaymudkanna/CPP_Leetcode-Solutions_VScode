// LeetCode Problem 75: Sort Colors - MEDIUM
// Time Complexity: O(n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Sort array of 0's, 1's, 2's (colors) in-place
0=red, 1=white, 2=blue

APPROACH (Three Pointer Dutch National Flag):
1. Three pointers: left, mid, right
2. left boundary: 0's to the left
3. right boundary: 2's to the right
4. mid scans: if 0 swap with left, if 2 swap with right

EXAMPLE TRACE: [2,0,2,1,1,0]
  
  left=0, mid=0, right=5
  
  nums[0]=2: swap with right
  [0,0,2,1,1,2], right=4, mid=0
  
  nums[0]=0: 0 at left, mid=1, left=1
  
  nums[1]=0: swap with left
  [0,0,2,1,1,2], left=2, mid=2
  
  nums[2]=2: swap with right
  [0,0,1,2,1,2], right=3, mid=2
  
  nums[2]=1: mid=3
  
  nums[3]=2: swap with right
  [0,0,1,1,2,2], right=2
  
  Result: [0,0,1,1,2,2]

TIME COMPLEXITY: O(n) - single pass
SPACE COMPLEXITY: O(1) - in-place
*/

void sortColors(vector<int>& nums) {
    int left = 0, mid = 0, right = nums.size() - 1;
    
    while (mid <= right) {
        if (nums[mid] == 0) {
            swap(nums[left], nums[mid]);
            left++;
            mid++;
        } else if (nums[mid] == 1) {
            mid++;
        } else {  // nums[mid] == 2
            swap(nums[mid], nums[right]);
            right--;
        }
    }
}

void printArray(vector<int>& arr) {
    for (int x : arr) cout << x << " ";
    cout << "\n";
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 75: Sort Colors - MEDIUM\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: Mixed colors\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums1 = {2, 0, 2, 1, 1, 0};
    cout << "Input:  ";
    printArray(nums1);
    sortColors(nums1);
    cout << "Output: ";
    printArray(nums1);
    cout << "Expected: 0 0 1 1 2 2\n\n";
    
    // Test Case 2
    cout << "Test 2: Already sorted\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums2 = {0, 1, 2};
    cout << "Input:  ";
    printArray(nums2);
    sortColors(nums2);
    cout << "Output: ";
    printArray(nums2);
    cout << "\n";
    
    // Test Case 3
    cout << "Test 3: Reverse sorted\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums3 = {2, 2, 1, 0, 0};
    cout << "Input:  ";
    printArray(nums3);
    sortColors(nums3);
    cout << "Output: ";
    printArray(nums3);
    cout << "\n";
    
    return 0;
}
