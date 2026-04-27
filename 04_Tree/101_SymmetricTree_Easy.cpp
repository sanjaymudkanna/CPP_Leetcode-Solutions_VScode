// LeetCode Problem 101: Symmetric Tree
// Difficulty: EASY
// Time Complexity: O(n) | Space Complexity: O(h)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Check if binary tree is symmetric (mirror of itself).

APPROACH:
Recursively check if:
- Left subtree mirrors right subtree
- Values match
- Left.left mirrors Right.right
- Left.right mirrors Right.left
*/

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

bool isMirror(TreeNode* left, TreeNode* right) {
    if (!left && !right) return true;
    if (!left || !right) return false;
    
    return (left->val == right->val) &&
           isMirror(left->left, right->right) &&
           isMirror(left->right, right->left);
}

bool isSymmetric(TreeNode* root) {
    if (!root) return true;
    return isMirror(root->left, root->right);
}

int main() {
    // Test Case 1: Symmetric tree
    TreeNode* root1 = new TreeNode(1);
    root1->left = new TreeNode(2);
    root1->right = new TreeNode(2);
    root1->left->left = new TreeNode(3);
    root1->left->right = new TreeNode(4);
    root1->right->left = new TreeNode(4);
    root1->right->right = new TreeNode(3);
    
    cout << "Test 1: Symmetric tree\n";
    cout << "Output: " << (isSymmetric(root1) ? "true" : "false") << "\n";
    cout << "Expected: true\n";
    
    return 0;
}
