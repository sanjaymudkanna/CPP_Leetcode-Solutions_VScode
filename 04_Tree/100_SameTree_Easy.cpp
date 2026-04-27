// LeetCode Problem 100: Same Tree
// Difficulty: EASY
// Time Complexity: O(n) | Space Complexity: O(h)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Check if two binary trees are identical.

APPROACH:
Recursively compare:
- Root values
- Left subtrees
- Right subtrees
*/

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

bool isSameTree(TreeNode* p, TreeNode* q) {
    if (!p && !q) return true;
    if (!p || !q) return false;
    
    return (p->val == q->val) && 
           isSameTree(p->left, q->left) && 
           isSameTree(p->right, q->right);
}

int main() {
    // Test Case 1
    TreeNode* p1 = new TreeNode(1);
    p1->left = new TreeNode(2);
    p1->right = new TreeNode(3);
    
    TreeNode* q1 = new TreeNode(1);
    q1->left = new TreeNode(2);
    q1->right = new TreeNode(3);
    
    cout << "Test 1: Same trees\n";
    cout << "Output: " << (isSameTree(p1, q1) ? "true" : "false") << "\n";
    cout << "Expected: true\n";
    
    return 0;
}
