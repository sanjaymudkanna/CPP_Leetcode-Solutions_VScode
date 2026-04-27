// LeetCode Problem 70: Climbing Stairs
// Difficulty: EASY
// Time Complexity: O(n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Count ways to climb n stairs if each time you can climb 1 or 2 stairs.

APPROACH:
Dynamic Programming.
Ways(n) = Ways(n-1) + Ways(n-2)
This is Fibonacci sequence!
*/

int climbStairs(int n) {
    if (n <= 2) return n;
    
    int prev2 = 1;  // Ways to climb 1 stair
    int prev1 = 2;  // Ways to climb 2 stairs
    
    for (int i = 3; i <= n; i++) {
        int current = prev1 + prev2;
        prev2 = prev1;
        prev1 = current;
    }
    
    return prev1;
}

int main() {
    // Test Case 1
    cout << "Test 1: n = 2\n";
    cout << "Output: " << climbStairs(2) << "\n";
    cout << "Expected: 2 (1+1 or 2)\n\n";
    
    // Test Case 2
    cout << "Test 2: n = 3\n";
    cout << "Output: " << climbStairs(3) << "\n";
    cout << "Expected: 3 (1+1+1, 1+2, 2+1)\n\n";
    
    // Test Case 3
    cout << "Test 3: n = 5\n";
    cout << "Output: " << climbStairs(5) << "\n";
    cout << "Expected: 8\n";
    
    return 0;
}
