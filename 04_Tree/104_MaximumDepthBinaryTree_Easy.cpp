// LeetCode Problem 104: Maximum Depth of Binary Tree
// Difficulty: EASY
// Time Complexity: O(n) | Space Complexity: O(h)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find maximum depth (height) of binary tree.
Maximum depth is the longest path from root to leaf.

APPROACH:
Use DFS recursion.
Return 1 + max(left depth, right depth).
*/

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

int maxDepth(TreeNode* root) {
    if (!root) return 0;
    return 1 + max(maxDepth(root->left), maxDepth(root->right));
}

int main() {
    // Test Case 1: tree = [3,9,20,null,null,15,7]
    TreeNode* root1 = new TreeNode(3);
    root1->left = new TreeNode(9);
    root1->right = new TreeNode(20);
    root1->right->left = new TreeNode(15);
    root1->right->right = new TreeNode(7);
    
    cout << "Test 1: tree = [3,9,20,null,null,15,7]\n";
    cout << "Output: " << maxDepth(root1) << "\n";
    cout << "Expected: 3\n\n";
    
    // Test Case 2: tree = [1,null,2]
    TreeNode* root2 = new TreeNode(1);
    root2->right = new TreeNode(2);
    
    cout << "Test 2: tree = [1,null,2]\n";
    cout << "Output: " << maxDepth(root2) << "\n";
    cout << "Expected: 2\n";
    
    return 0;
}
