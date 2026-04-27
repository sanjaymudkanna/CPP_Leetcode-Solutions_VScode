// LeetCode Problem 226: Invert Binary Tree
// Difficulty: EASY
// Time Complexity: O(n) | Space Complexity: O(h)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Invert a binary tree (mirror it).

APPROACH:
Recursively swap left and right subtrees.
*/

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

TreeNode* invertTree(TreeNode* root) {
    if (!root) return nullptr;
    
    // Swap left and right subtrees
    TreeNode* temp = root->left;
    root->left = root->right;
    root->right = temp;
    
    // Recursively invert subtrees
    invertTree(root->left);
    invertTree(root->right);
    
    return root;
}

int main() {
    // Test Case 1
    TreeNode* root1 = new TreeNode(2);
    root1->left = new TreeNode(1);
    root1->right = new TreeNode(3);
    
    cout << "Test 1: tree = [2,1,3]\n";
    cout << "Output: Inverted tree\n";
    TreeNode* inverted1 = invertTree(root1);
    cout << "Root val: " << inverted1->val << "\n";
    cout << "Left val: " << inverted1->left->val << " (Expected: 3)\n";
    cout << "Right val: " << inverted1->right->val << " (Expected: 1)\n";
    
    return 0;
}
