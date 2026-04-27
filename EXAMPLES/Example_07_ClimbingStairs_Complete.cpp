// ============================================================
// EXAMPLE SOLUTION 7: Climbing Stairs (DP) - Walkthrough
// ============================================================
// Problem: Count ways to climb n stairs (1 or 2 steps at a time)

#include <bits/stdc++.h>
using namespace std;

// ============================================================
// APPROACH EXPLANATION:
// ============================================================
/*
PROBLEM STATEMENT:
  If you can climb 1 or 2 stairs at a time, how many ways
  to reach the top of n stairs?
  
  Example: n=3
  Ways: [1,1,1], [1,2], [2,1]
  Count: 3

WHY DYNAMIC PROGRAMMING WORKS:
  - Observation: to reach stair n, come from n-1 or n-2
  - ways(n) = ways(n-1) + ways(n-2)
  - This is the Fibonacci sequence!
  
  Base cases:
  - ways(1) = 1 (only one way: [1])
  - ways(2) = 2 (two ways: [1,1] or [2])

STEP-BY-STEP TRACE - Example: n=5
  
  Build table:
  ┌─────┬─────┬─────┬─────┬─────┬─────┐
  │ n   │  1  │  2  │  3  │  4  │  5  │
  ├─────┼─────┼─────┼─────┼─────┼─────┤
  │ways │  1  │  2  │  ?  │  ?  │  ?  │
  └─────┴─────┴─────┴─────┴─────┴─────┘
  
  ways(3) = ways(2) + ways(1) = 2 + 1 = 3
  ways(4) = ways(3) + ways(2) = 3 + 2 = 5
  ways(5) = ways(4) + ways(3) = 5 + 3 = 8
  
  Final table:
  ┌─────┬─────┬─────┬─────┬─────┬─────┐
  │ n   │  1  │  2  │  3  │  4  │  5  │
  ├─────┼─────┼─────┼─────┼─────┼─────┤
  │ways │  1  │  2  │  3  │  5  │  8  │
  └─────┴─────┴─────┴─────┴─────┴─────┘

ENUMERATION FOR n=3:
  Starting at 0, reaching 3:
  Path 1: 0→1→2→3 (steps: +1, +1, +1)
  Path 2: 0→1→3   (steps: +1, +2)
  Path 3: 0→2→3   (steps: +2, +1)
  Total: 3 paths

VISUAL GRAPH:
           [3]
          /   \
        [2]    [1]
       /   \
     [1]   [0]
    /
  [0]
  
  Different paths from 0 to 3:
  - 0→1→2→3
  - 0→1→3
  - 0→2→3

TIME COMPLEXITY: O(n) - compute each step once
SPACE COMPLEXITY: O(1) - only keep two previous values
*/

int climbStairs(int n) {
    if (n <= 2) return n;
    
    int prev2 = 1;  // ways to climb 1 stair
    int prev1 = 2;  // ways to climb 2 stairs
    
    for (int i = 3; i <= n; i++) {
        int current = prev1 + prev2;
        prev2 = prev1;
        prev1 = current;
    }
    
    return prev1;
}

// DP approach with array (more intuitive)
int climbStairsDP(int n) {
    if (n <= 2) return n;
    
    vector<int> dp(n + 1);
    dp[1] = 1;
    dp[2] = 2;
    
    for (int i = 3; i <= n; i++) {
        dp[i] = dp[i-1] + dp[i-2];
    }
    
    return dp[n];
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "EXAMPLE 7: CLIMBING STAIRS (DP) - Complete Solution\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // EXAMPLE 1: n=2
    cout << "EXAMPLE 1 - n=2:\n";
    cout << "─────────────────────────────────────────────────────\n";
    cout << "Possible ways to reach stair 2:\n";
    cout << "  1. [1, 1] - climb 1 stair twice\n";
    cout << "  2. [2]    - climb 2 stairs at once\n";
    cout << "Output: " << climbStairs(2) << "\n\n";
    
    // EXAMPLE 2: n=3
    cout << "EXAMPLE 2 - n=3:\n";
    cout << "─────────────────────────────────────────────────────\n";
    cout << "Possible ways to reach stair 3:\n";
    cout << "  1. [1, 1, 1] - climb 1 stair three times\n";
    cout << "  2. [1, 2]    - climb 1, then 2\n";
    cout << "  3. [2, 1]    - climb 2, then 1\n";
    cout << "Output: " << climbStairs(3) << "\n\n";
    
    // EXAMPLE 3: n=5
    cout << "EXAMPLE 3 - n=5:\n";
    cout << "─────────────────────────────────────────────────────\n";
    cout << "DP Table:\n";
    cout << "  n   : 1  2  3  4  5\n";
    cout << "  ways: 1  2  3  5  8\n";
    cout << "\nFormula: ways(n) = ways(n-1) + ways(n-2)\n";
    cout << "  ways(3) = 2 + 1 = 3\n";
    cout << "  ways(4) = 3 + 2 = 5\n";
    cout << "  ways(5) = 5 + 3 = 8\n";
    cout << "Output: " << climbStairs(5) << "\n\n";
    
    // EXAMPLE 4: Show progression
    cout << "EXAMPLE 4 - PROGRESSION:\n";
    cout << "─────────────────────────────────────────────────────\n";
    cout << "For stairs 1 to 10:\n";
    for (int i = 1; i <= 10; i++) {
        cout << "  Stair " << i << ": " << climbStairs(i) << " ways\n";
    }
    cout << "\nNotice the Fibonacci pattern!\n\n";
    
    // EXAMPLE 5: Compare space optimization
    cout << "EXAMPLE 5 - SPACE OPTIMIZATION:\n";
    cout << "─────────────────────────────────────────────────────\n";
    int n = 8;
    cout << "For n=" << n << ":\n";
    cout << "  Method 1 (Array DP):     " << climbStairsDP(n) << " (O(n) space)\n";
    cout << "  Method 2 (Optimized):    " << climbStairs(n) << " (O(1) space)\n";
    cout << "  Both return same result\n\n";
    
    return 0;
}
