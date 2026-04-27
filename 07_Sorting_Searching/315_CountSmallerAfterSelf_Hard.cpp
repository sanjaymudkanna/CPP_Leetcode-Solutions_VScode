// LeetCode Problem 315: Count of Smaller Numbers After Self - HARD
// Time Complexity: O(n log n) | Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
For each element, count how many smaller elements are to its right

Example:
  Input: [5,2,6,1]
  Output: [2,1,1,0]
  5: 2 smaller (2,1), 2: 1 smaller (1), 6: 1 smaller (1), 1: 0 smaller

APPROACH (Merge Sort):
1. Count inversions using merge sort
2. During merge, if nums[left] > nums[right], count
3. Each element's count is sum from its inversions

TIME COMPLEXITY: O(n log n)
SPACE COMPLEXITY: O(n)
*/

class Solution {
private:
    vector<pair<int, int>> indices;
    vector<int> result;
    
    void merge(int left, int mid, int right, vector<int>& nums) {
        int i = left, j = mid + 1, k = left;
        vector<pair<int, int>> temp(right - left + 1);
        int count = 0;
        
        while (i <= mid && j <= right) {
            if (nums[indices[i].second] <= nums[indices[j].second]) {
                temp[k - left] = indices[i];
                result[indices[i].second] += count;
                i++;
            } else {
                temp[k - left] = indices[j];
                count++;
                j++;
            }
            k++;
        }
        
        while (i <= mid) {
            temp[k - left] = indices[i];
            result[indices[i].second] += count;
            i++;
            k++;
        }
        
        while (j <= right) {
            temp[k - left] = indices[j];
            j++;
            k++;
        }
        
        for (int i = left; i <= right; i++) {
            indices[i] = temp[i - left];
        }
    }
    
    void mergeSort(int left, int right, vector<int>& nums) {
        if (left < right) {
            int mid = left + (right - left) / 2;
            mergeSort(left, mid, nums);
            mergeSort(mid + 1, right, nums);
            merge(left, mid, right, nums);
        }
    }
    
public:
    vector<int> countSmaller(vector<int>& nums) {
        result.resize(nums.size(), 0);
        indices.resize(nums.size());
        
        for (int i = 0; i < nums.size(); i++) {
            indices[i] = {nums[i], i};
        }
        
        mergeSort(0, nums.size() - 1, nums);
        return result;
    }
};

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 315: Count of Smaller - HARD\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: Standard case\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> nums1 = {5, 2, 6, 1};
    Solution sol;
    vector<int> result1 = sol.countSmaller(nums1);
    cout << "Input: [5,2,6,1]\n";
    cout << "Output: [";
    for (int i = 0; i < result1.size(); i++) {
        cout << result1[i];
        if (i < result1.size() - 1) cout << ",";
    }
    cout << "]\n";
    cout << "Expected: [2,1,1,0]\n\n";
    
    return 0;
}
