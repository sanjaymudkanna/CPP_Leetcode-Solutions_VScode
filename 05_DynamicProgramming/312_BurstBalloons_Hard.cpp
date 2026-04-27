// LeetCode Problem 312: Burst Balloons
// Difficulty: HARD
// Time Complexity: O(n³) | Space Complexity: O(n²)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Burst balloons to maximize coins.
nums[left] * nums[i] * nums[right] coins when bursting balloon i.

APPROACH:
Dynamic Programming - Interval DP.
dp[left][right] = max coins from bursting balloons between left and right.
*/

int maxCoins(vector<int>& nums) {
    int n = nums.size();
    vector<int> balloons(n + 2);
    balloons[0] = 1;
    balloons[n + 1] = 1;
    
    for (int i = 0; i < n; i++) {
        balloons[i + 1] = nums[i];
    }
    
    vector<vector<int>> dp(n + 2, vector<int>(n + 2, 0));
    
    // len is length of interval
    for (int len = 3; len <= n + 2; len++) {
        for (int left = 0; left + len - 1 < n + 2; left++) {
            int right = left + len - 1;
            
            for (int k = left + 1; k < right; k++) {
                int coins = balloons[left] * balloons[k] * balloons[right] +
                           dp[left][k] + dp[k][right];
                dp[left][right] = max(dp[left][right], coins);
            }
        }
    }
    
    return dp[0][n + 1];
}

int main() {
    // Test Case 1
    vector<int> nums1 = {3, 1, 5, 8};
    cout << "Test 1: nums = [3,1,5,8]\n";
    cout << "Output: " << maxCoins(nums1) << "\n";
    cout << "Expected: 167\n";
    
    return 0;
}
