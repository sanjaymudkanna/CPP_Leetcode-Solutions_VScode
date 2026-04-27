// LeetCode Problem 134: Gas Station
// Difficulty: HARD
// Time Complexity: O(n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
There are n gas stations. At station i, you can get gas[i] gas.
It costs cost[i] to travel to next station.
Find starting station to complete circuit, or -1 if impossible.

APPROACH:
Track total gas and current gas as we iterate.
If current gas becomes negative, start from next station.
Only valid if total gas >= 0.
*/

int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
    int totalGas = 0, currentGas = 0;
    int startStation = 0;
    
    for (int i = 0; i < gas.size(); i++) {
        totalGas += gas[i] - cost[i];
        currentGas += gas[i] - cost[i];
        
        // If current gas is negative, start from next station
        if (currentGas < 0) {
            currentGas = 0;
            startStation = i + 1;
        }
    }
    
    // If total gas is negative, circuit is impossible
    if (totalGas < 0) {
        return -1;
    }
    
    return startStation;
}

int main() {
    // Test Case 1
    vector<int> gas1 = {1, 2, 3, 4, 5};
    vector<int> cost1 = {3, 4, 5, 1, 2};
    cout << "Test 1: gas = [1,2,3,4,5], cost = [3,4,5,1,2]\n";
    cout << "Output: " << canCompleteCircuit(gas1, cost1) << "\n";
    cout << "Expected: 3\n\n";
    
    // Test Case 2
    vector<int> gas2 = {2, 3, 4};
    vector<int> cost2 = {3, 4, 3};
    cout << "Test 2: gas = [2,3,4], cost = [3,4,3]\n";
    cout << "Output: " << canCompleteCircuit(gas2, cost2) << "\n";
    cout << "Expected: -1\n";
    
    return 0;
}
