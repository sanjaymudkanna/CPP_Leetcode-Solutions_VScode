// LeetCode Problem 239: Sliding Window Maximum
// Difficulty: HARD
// Time Complexity: O(n) | Space Complexity: O(k)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Given array and window size k, find max element in each sliding window.

APPROACH:
Use a deque to store indices of useful elements.
Maintain decreasing order in deque.
Remove elements outside window.
*/

vector<int> maxSlidingWindow(vector<int>& nums, int k) {
    vector<int> result;
    deque<int> dq; // stores indices
    
    for (int i = 0; i < nums.size(); i++) {
        // Remove elements outside current window
        if (!dq.empty() && dq.front() < i - k + 1) {
            dq.pop_front();
        }
        
        // Remove elements smaller than current from back
        while (!dq.empty() && nums[dq.back()] < nums[i]) {
            dq.pop_back();
        }
        
        dq.push_back(i);
        
        // Add to result when window is full
        if (i >= k - 1) {
            result.push_back(nums[dq.front()]);
        }
    }
    
    return result;
}

int main() {
    // Test Case 1
    vector<int> nums1 = {1, 3, -1, -3, 5, 3, 6, 7};
    int k1 = 3;
    cout << "Test 1: nums = [1,3,-1,-3,5,3,6,7], k = 3\n";
    cout << "Output: ";
    auto result1 = maxSlidingWindow(nums1, k1);
    for (int x : result1) cout << x << " ";
    cout << "\nExpected: 3 3 5 5 6 7\n";
    
    return 0;
}
