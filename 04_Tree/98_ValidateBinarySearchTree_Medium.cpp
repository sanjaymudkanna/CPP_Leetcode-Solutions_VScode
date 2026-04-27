// LeetCode Problem 98: Validate Binary Search Tree
// Difficulty: MEDIUM
// Time Complexity: O(n) | Space Complexity: O(h)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Determine if binary tree is a valid BST.

APPROACH:
Recursively validate with min/max constraints.
Each node must be > min and < max.
*/

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

bool isValidBSTHelper(TreeNode* root, long long minVal, long long maxVal) {
    if (!root) return true;
    
    if (root->val <= minVal || root->val >= maxVal) {
        return false;
    }
    
    return isValidBSTHelper(root->left, minVal, root->val) &&
           isValidBSTHelper(root->right, root->val, maxVal);
}

bool isValidBST(TreeNode* root) {
    return isValidBSTHelper(root, LLONG_MIN, LLONG_MAX);
}

int main() {
    // Test Case 1: Valid BST
    TreeNode* root1 = new TreeNode(2);
    root1->left = new TreeNode(1);
    root1->right = new TreeNode(3);
    
    cout << "Test 1: tree = [2,1,3]\n";
    cout << "Output: " << (isValidBST(root1) ? "true" : "false") << "\n";
    cout << "Expected: true\n\n";
    
    // Test Case 2: Invalid BST
    TreeNode* root2 = new TreeNode(5);
    root2->left = new TreeNode(1);
    root2->right = new TreeNode(4);
    root2->right->left = new TreeNode(3);
    root2->right->right = new TreeNode(6);
    
    cout << "Test 2: Invalid BST\n";
    cout << "Output: " << (isValidBST(root2) ? "true" : "false") << "\n";
    cout << "Expected: false\n";
    
    return 0;
}
