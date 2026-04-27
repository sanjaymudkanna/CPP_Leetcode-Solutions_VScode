// LeetCode Problem 238: Product of Array Except Self
// Difficulty: MEDIUM
// Time Complexity: O(n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
For each element, compute product of all other elements.
Cannot use division.

APPROACH:
1. Create left products array
2. Create right products array
3. Multiply left[i] * right[i]
*/

vector<int> productExceptSelf(vector<int>& nums) {
    int n = nums.size();
    vector<int> result(n, 1);
    
    // Left pass: result[i] = product of all elements to the left
    for (int i = 1; i < n; i++) {
        result[i] = result[i - 1] * nums[i - 1];
    }
    
    // Right pass: multiply by products to the right
    int rightProduct = 1;
    for (int i = n - 1; i >= 0; i--) {
        result[i] *= rightProduct;
        rightProduct *= nums[i];
    }
    
    return result;
}

int main() {
    // Test Case 1
    vector<int> nums1 = {1, 2, 3, 4};
    cout << "Test 1: nums = [1,2,3,4]\n";
    cout << "Output: ";
    auto result1 = productExceptSelf(nums1);
    for (int x : result1) cout << x << " ";
    cout << "\nExpected: [24,12,8,6]\n";
    
    return 0;
}
