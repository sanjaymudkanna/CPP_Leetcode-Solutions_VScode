// LeetCode Problem 322: Coin Change
// Difficulty: MEDIUM
// Time Complexity: O(n * amount) | Space Complexity: O(amount)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find minimum number of coins to make amount.

APPROACH:
Dynamic Programming.
dp[i] = minimum coins to make amount i
*/

int coinChange(vector<int>& coins, int amount) {
    vector<int> dp(amount + 1, INT_MAX);
    dp[0] = 0;
    
    for (int i = 1; i <= amount; i++) {
        for (int coin : coins) {
            if (coin <= i && dp[i - coin] != INT_MAX) {
                dp[i] = min(dp[i], dp[i - coin] + 1);
            }
        }
    }
    
    return dp[amount] == INT_MAX ? -1 : dp[amount];
}

int main() {
    // Test Case 1
    vector<int> coins1 = {1, 2, 5};
    int amount1 = 5;
    cout << "Test 1: coins = [1,2,5], amount = 5\n";
    cout << "Output: " << coinChange(coins1, amount1) << "\n";
    cout << "Expected: 1 (one 5-coin)\n\n";
    
    // Test Case 2
    vector<int> coins2 = {2};
    int amount2 = 3;
    cout << "Test 2: coins = [2], amount = 3\n";
    cout << "Output: " << coinChange(coins2, amount2) << "\n";
    cout << "Expected: -1 (impossible)\n\n";
    
    // Test Case 3
    vector<int> coins3 = {10};
    int amount3 = 10;
    cout << "Test 3: coins = [10], amount = 10\n";
    cout << "Output: " << coinChange(coins3, amount3) << "\n";
    cout << "Expected: 1\n";
    
    return 0;
}
