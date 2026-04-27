// LeetCode Problem 128: Longest Consecutive - MEDIUM
// Time Complexity: O(n) | Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find longest consecutive sequence of numbers

Example:
  [100, 4, 200, 1, 3, 2]
  Consecutive sequence: [1,2,3,4] → length 4

APPROACH (Hash Set):
1. Add all numbers to set
2. For each number, check if it's start of sequence
3. If not start (i-1 exists), skip
4. If start, count length of sequence

TIME COMPLEXITY: O(n) - each number visited once
SPACE COMPLEXITY: O(n) - hash set
*/

int longestConsecutive(vector<int>& nums) {
    if (nums.empty()) return 0;
    
    unordered_set<int> numSet(nums.begin(), nums.end());
    int maxLen = 0;
    
    for (int num : numSet) {
        // Only start from beginning of sequence
        if (numSet.find(num - 1) == numSet.end()) {
            int len = 1;
            int current = num;
            
            while (numSet.find(current + 1) != numSet.end()) {
                current++;
                len++;
            }
            
            maxLen = max(maxLen, len);
        }
    }
    
    return maxLen;
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 128: Longest Consecutive - MEDIUM\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: Unordered array\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums1 = {100, 4, 200, 1, 3, 2};
    cout << "Array: [100,4,200,1,3,2]\n";
    cout << "Consecutive sequences: [100], [4,3,2,1], [200]\n";
    cout << "Sorted: [1,2,3,4,100,200]\n";
    cout << "Longest: [1,2,3,4] with length 4\n";
    cout << "Output: " << longestConsecutive(nums1) << "\n";
    cout << "Expected: 4\n\n";
    
    // Test Case 2
    cout << "Test 2: Single sequence\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums2 = {9, 1,4, 7, 3,2, 8, 5, 6};
    cout << "Array: [9,1,4,7,3,2,8,5,6]\n";
    cout << "All form one sequence: [1,2,3,4,5,6,7,8,9]\n";
    cout << "Output: " << longestConsecutive(nums2) << "\n";
    cout << "Expected: 9\n\n";
    
    // Test Case 3
    cout << "Test 3: Empty array\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums3 = {};
    cout << "Array: []\n";
    cout << "Output: " << longestConsecutive(nums3) << "\n";
    cout << "Expected: 0\n\n";
    
    return 0;
}
