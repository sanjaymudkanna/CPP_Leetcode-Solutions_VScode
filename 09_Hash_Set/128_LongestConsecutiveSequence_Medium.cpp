// LeetCode Problem 128: Longest Consecutive Sequence
// Difficulty: MEDIUM
// Time Complexity: O(n) | Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find length of longest consecutive sequence in unsorted array.

APPROACH:
Use unordered_set for O(1) lookups.
For each number, check if it's start of sequence.
Count consecutive numbers.
*/

int longestConsecutive(vector<int>& nums) {
    if (nums.empty()) return 0;
    
    unordered_set<int> numSet(nums.begin(), nums.end());
    int maxLength = 0;
    
    for (int num : numSet) {
        // Only start counting if this is start of sequence
        if (numSet.find(num - 1) == numSet.end()) {
            int currentNum = num;
            int length = 1;
            
            while (numSet.find(currentNum + 1) != numSet.end()) {
                currentNum++;
                length++;
            }
            
            maxLength = max(maxLength, length);
        }
    }
    
    return maxLength;
}

int main() {
    // Test Case 1
    vector<int> nums1 = {100, 4, 200, 1, 3, 2};
    cout << "Test 1: nums = [100,4,200,1,3,2]\n";
    cout << "Output: " << longestConsecutive(nums1) << "\n";
    cout << "Expected: 4 (sequence: [1,2,3,4])\n\n";
    
    // Test Case 2
    vector<int> nums2 = {0, 3, 7, 2, 5, 8, 4, 6, 0, 1};
    cout << "Test 2: nums = [0,3,7,2,5,8,4,6,0,1]\n";
    cout << "Output: " << longestConsecutive(nums2) << "\n";
    cout << "Expected: 9\n";
    
    return 0;
}
