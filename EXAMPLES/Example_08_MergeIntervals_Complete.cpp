// ============================================================
// EXAMPLE SOLUTION 8: Merge Intervals - Complete Walkthrough
// ============================================================
// Problem: Merge overlapping intervals

#include <bits/stdc++.h>
using namespace std;

// ============================================================
// APPROACH EXPLANATION:
// ============================================================
/*
PROBLEM STATEMENT:
  Input:  intervals = [[1,3],[2,6],[8,10],[15,18]]
  Output: [[1,6],[8,10],[15,18]]
  Merge overlapping intervals

WHY SORT + MERGE WORKS:
  1. Sort by start position
  2. Iterate through sorted intervals
  3. If current overlaps with last merged: merge them
  4. Otherwise: add as new interval

STEP-BY-STEP TRACE:
  
  Input: [[1,3],[2,6],[8,10],[15,18]]
  
  Step 1: Sort by start position
  [[1,3], [2,6], [8,10], [15,18]]
  (already sorted in this case)
  
  Step 2: Initialize result with first interval
  result = [[1,3]]
  
  Step 3: Merge loop
  
  i=1: interval=[2,6]
  - Does [2,6] overlap with [1,3]?
  - Check: 2 <= 3? YES
  - Merge: [1, max(3,6)] = [1,6]
  - result = [[1,6]]
  
  i=2: interval=[8,10]
  - Does [8,10] overlap with [1,6]?
  - Check: 8 <= 6? NO
  - Add as new: result.push_back([8,10])
  - result = [[1,6], [8,10]]
  
  i=3: interval=[15,18]
  - Does [15,18] overlap with [8,10]?
  - Check: 15 <= 10? NO
  - Add as new: result.push_back([15,18])
  - result = [[1,6], [8,10], [15,18]]

VISUALIZATION:
  Before merging:
  [1────────3]
        [2──────────6]
                    [8───────10]
                              [15──────18]
  
  After merging:
  [1──────────6]
              [8───────10]
                        [15──────18]

OVERLAP DETECTION:
  Two intervals [a,b] and [c,d] overlap if:
  c <= b (start of second is before or at end of first)

TIME COMPLEXITY: O(n log n) - sorting dominates
SPACE COMPLEXITY: O(1) - excluding output
*/

vector<vector<int>> merge(vector<vector<int>>& intervals) {
    if (intervals.empty()) return {};
    
    // Sort by start position
    sort(intervals.begin(), intervals.end());
    
    vector<vector<int>> result;
    result.push_back(intervals[0]);  // Add first interval
    
    for (int i = 1; i < intervals.size(); i++) {
        // Check if current overlaps with last merged
        if (intervals[i][0] <= result.back()[1]) {
            // Overlapping: merge by extending end
            result.back()[1] = max(result.back()[1], intervals[i][1]);
        } else {
            // Non-overlapping: add as new interval
            result.push_back(intervals[i]);
        }
    }
    
    return result;
}

void printIntervals(vector<vector<int>>& intervals) {
    cout << "[";
    for (int i = 0; i < intervals.size(); i++) {
        cout << "[" << intervals[i][0] << "," << intervals[i][1] << "]";
        if (i < intervals.size() - 1) cout << ",";
    }
    cout << "]\n";
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "EXAMPLE 8: MERGE INTERVALS - Complete Solution\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // EXAMPLE 1: Standard overlapping
    cout << "EXAMPLE 1 - OVERLAPPING INTERVALS:\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<int>> intervals1 = {{1,3}, {2,6}, {8,10}, {15,18}};
    cout << "Input:  ";
    printIntervals(intervals1);
    cout << "Process:\n";
    cout << "  [1,3] and [2,6] overlap → merge to [1,6]\n";
    cout << "  [8,10] doesn't overlap → add as is\n";
    cout << "  [15,18] doesn't overlap → add as is\n";
    auto result1 = merge(intervals1);
    cout << "Output: ";
    printIntervals(result1);
    cout << "\n";
    
    // EXAMPLE 2: No overlaps
    cout << "EXAMPLE 2 - NO OVERLAPS:\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<int>> intervals2 = {{1,2}, {3,4}, {5,6}};
    cout << "Input:  ";
    printIntervals(intervals2);
    cout << "Process: No intervals overlap\n";
    auto result2 = merge(intervals2);
    cout << "Output: ";
    printIntervals(result2);
    cout << "\n";
    
    // EXAMPLE 3: All merge into one
    cout << "EXAMPLE 3 - ALL MERGE:\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<int>> intervals3 = {{1,4}, {2,3}, {3,5}};
    cout << "Input:  ";
    printIntervals(intervals3);
    cout << "Process:\n";
    cout << "  [1,4] and [2,3] overlap → [1,4]\n";
    cout << "  [1,4] and [3,5] overlap → [1,5]\n";
    auto result3 = merge(intervals3);
    cout << "Output: ";
    printIntervals(result3);
    cout << "\n";
    
    // EXAMPLE 4: Complex case
    cout << "EXAMPLE 4 - COMPLEX CASE:\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<int>> intervals4 = {{2,3}, {4,5}, {6,7}, {1,10}};
    cout << "Input:  ";
    printIntervals(intervals4);
    cout << "After sort by start: [[1,10], [2,3], [4,5], [6,7]]\n";
    cout << "Process:\n";
    cout << "  [1,10] contains [2,3], [4,5], [6,7]\n";
    cout << "  All merge into [1,10]\n";
    auto result4 = merge(intervals4);
    cout << "Output: ";
    printIntervals(result4);
    cout << "\n";
    
    // EXAMPLE 5: Single interval
    cout << "EXAMPLE 5 - SINGLE INTERVAL:\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<int>> intervals5 = {{1,5}};
    cout << "Input:  ";
    printIntervals(intervals5);
    auto result5 = merge(intervals5);
    cout << "Output: ";
    printIntervals(result5);
    cout << "\n";
    
    return 0;
}
