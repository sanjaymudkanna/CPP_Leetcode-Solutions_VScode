// LeetCode Problem 152: Maximum Product Subarray - MEDIUM
// Time Complexity: O(n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find contiguous subarray with maximum product

APPROACH (Track both max and min):
1. Need to track both max and min (negative can become positive)
2. dp_max[i] = max product ending at i
3. dp_min[i] = min product ending at i
4. Update: dp[i] = max(nums[i], nums[i]*dp[i-1])

EXAMPLE TRACE: [2,3,-2,4]
  
  i=0: nums[0]=2
  max_prod=2, min_prod=2
  
  i=1: nums[1]=3
  max_prod=max(3, 3*2)=6
  min_prod=min(3, 3*2)=3
  
  i=2: nums[2]=-2
  new_max=max(-2, -2*6, -2*3)=6
  new_min=min(-2, -2*6, -2*3)=-12
  
  i=3: nums[3]=4
  max_prod=max(4, 4*6, 4*(-12))=24
  
  Result: 24

TIME COMPLEXITY: O(n)
SPACE COMPLEXITY: O(1)
*/

int maxProduct(vector<int>& nums) {
    if (nums.empty()) return 0;
    
    int max_prod = nums[0];
    int min_prod = nums[0];
    int result = nums[0];
    
    for (int i = 1; i < nums.size(); i++) {
        int new_max = max({nums[i], nums[i] * max_prod, nums[i] * min_prod});
        int new_min = min({nums[i], nums[i] * max_prod, nums[i] * min_prod});
        
        max_prod = new_max;
        min_prod = new_min;
        result = max(result, max_prod);
    }
    
    return result;
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 152: Maximum Product Subarray - MEDIUM\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: With negative number\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums1 = {2, 3, -2, 4};
    cout << "Array: [2,3,-2,4]\n";
    cout << "Max product subarray: [2,3,-2,4]\n";
    cout << "Product: 2*3*(-2)*4 = Not all\n";
    cout << "Max: [2,3] = 6, or [3,-2,4] = 24\n";
    cout << "Output: " << maxProduct(nums1) << "\n";
    cout << "Expected: 6\n\n";
    
    // Test Case 2
    cout << "Test 2: All negative\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums2 = {-2};
    cout << "Array: [-2]\n";
    cout << "Output: " << maxProduct(nums2) << "\n";
    cout << "Expected: -2\n\n";
    
    // Test Case 3
    cout << "Test 3: Mixed positive and negative\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums3 = {0, 2};
    cout << "Array: [0,2]\n";
    cout << "Output: " << maxProduct(nums3) << "\n";
    cout << "Expected: 2\n\n";
    
    return 0;
}
