// LeetCode Problem 215: Kth Largest Element - MEDIUM
// Time Complexity: O(n log k) | Space Complexity: O(k)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find the kth largest element in an unsorted array

APPROACH (Min Heap):
1. Maintain min-heap of size k
2. Keep k largest elements
3. Top of heap is kth largest

EXAMPLE TRACE: [3,2,1,5,6,4], k=2
  
  Heap (size 2):
  Process 3: [3]
  Process 2: [2,3]
  Process 1: top=2, new=1, skip (smaller)
  Process 5: top=2, remove, add 5: [3,5]
  Process 6: top=3, remove, add 6: [5,6]
  Process 4: top=5, new=4, skip (smaller)
  
  Top of heap: 5 (2nd largest)

TIME COMPLEXITY: O(n log k)
SPACE COMPLEXITY: O(k)
*/

int findKthLargest(vector<int>& nums, int k) {
    priority_queue<int, vector<int>, greater<int>> min_heap;
    
    for (int num : nums) {
        min_heap.push(num);
        if ((int)min_heap.size() > k) {
            min_heap.pop();
        }
    }
    
    return min_heap.top();
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 215: Kth Largest Element - MEDIUM\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: k=2\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums1 = {3, 2, 1, 5, 6, 4};
    cout << "Array: [3,2,1,5,6,4], k=2\n";
    cout << "Sorted: [6,5,4,3,2,1]\n";
    cout << "Kth largest (k=2): " << findKthLargest(nums1, 2) << "\n";
    cout << "Expected: 5\n\n";
    
    // Test Case 2
    cout << "Test 2: k=1 (maximum)\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums2 = {3, 2, 1, 5, 6, 4};
    cout << "Array: [3,2,1,5,6,4], k=1\n";
    cout << "Kth largest (k=1): " << findKthLargest(nums2, 1) << "\n";
    cout << "Expected: 6\n\n";
    
    // Test Case 3
    cout << "Test 3: Single element\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums3 = {1};
    cout << "Array: [1], k=1\n";
    cout << "Result: " << findKthLargest(nums3, 1) << "\n\n";
    
    return 0;
}
