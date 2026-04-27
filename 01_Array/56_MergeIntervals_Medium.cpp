// LeetCode Problem 56: Merge Intervals
// Difficulty: MEDIUM
// Time Complexity: O(n log n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Merge all overlapping intervals.

APPROACH:
1. Sort by start position
2. Iterate and merge overlapping intervals
*/

vector<vector<int>> merge(vector<vector<int>>& intervals) {
    if (intervals.empty()) return {};
    
    sort(intervals.begin(), intervals.end());
    vector<vector<int>> result;
    result.push_back(intervals[0]);
    
    for (int i = 1; i < intervals.size(); i++) {
        if (intervals[i][0] <= result.back()[1]) {
            // Overlapping - merge
            result.back()[1] = max(result.back()[1], intervals[i][1]);
        } else {
            // Non-overlapping - add new interval
            result.push_back(intervals[i]);
        }
    }
    
    return result;
}

int main() {
    // Test Case 1
    vector<vector<int>> intervals1 = {{1,3}, {2,6}, {8,10}, {15,18}};
    cout << "Test 1: intervals = [[1,3],[2,6],[8,10],[15,18]]\n";
    cout << "Output: ";
    auto result1 = merge(intervals1);
    for (auto& interval : result1) {
        cout << "[" << interval[0] << "," << interval[1] << "] ";
    }
    cout << "\nExpected: [[1,6],[8,10],[15,18]]\n";
    
    return 0;
}
