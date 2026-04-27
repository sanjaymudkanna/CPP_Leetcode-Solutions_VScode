// LeetCode Problem 121: Best Time to Buy and Sell Stock
// Difficulty: EASY
// Time Complexity: O(n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find the maximum profit from buying and selling a stock once.
You must buy before you sell.

APPROACH:
Keep track of minimum price seen so far while iterating.
For each price, calculate profit if we sell at that price.
Update maximum profit.
*/

int maxProfit(vector<int>& prices) {
    int minPrice = INT_MAX;
    int maxProfit = 0;
    
    for (int price : prices) {
        minPrice = min(minPrice, price);
        maxProfit = max(maxProfit, price - minPrice);
    }
    
    return maxProfit;
}

int main() {
    // Test Case 1
    vector<int> prices1 = {7, 1, 5, 3, 6, 4};
    cout << "Test 1: prices = [7,1,5,3,6,4]\n";
    cout << "Output: " << maxProfit(prices1) << "\n";
    cout << "Expected: 5 (Buy at 1, Sell at 6)\n\n";
    
    // Test Case 2
    vector<int> prices2 = {7, 6, 4, 3, 1};
    cout << "Test 2: prices = [7,6,4,3,1]\n";
    cout << "Output: " << maxProfit(prices2) << "\n";
    cout << "Expected: 0 (No profit possible)\n\n";
    
    // Test Case 3
    vector<int> prices3 = {2, 4, 1};
    cout << "Test 3: prices = [2,4,1]\n";
    cout << "Output: " << maxProfit(prices3) << "\n";
    cout << "Expected: 2 (Buy at 2, Sell at 4)\n";
    
    return 0;
}
