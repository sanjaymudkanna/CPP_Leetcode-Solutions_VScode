// LeetCode Problem 102: Binary Tree Level Order Traversal
// Difficulty: MEDIUM
// Time Complexity: O(n) | Space Complexity: O(w) [w=width]

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Return level order traversal (BFS) of binary tree.

APPROACH:
Use queue for BFS.
Process nodes level by level.
*/

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

vector<vector<int>> levelOrder(TreeNode* root) {
    vector<vector<int>> result;
    if (!root) return result;
    
    queue<TreeNode*> q;
    q.push(root);
    
    while (!q.empty()) {
        int levelSize = q.size();
        vector<int> currentLevel;
        
        for (int i = 0; i < levelSize; i++) {
            TreeNode* node = q.front();
            q.pop();
            currentLevel.push_back(node->val);
            
            if (node->left) q.push(node->left);
            if (node->right) q.push(node->right);
        }
        
        result.push_back(currentLevel);
    }
    
    return result;
}

int main() {
    // Test Case 1
    TreeNode* root1 = new TreeNode(3);
    root1->left = new TreeNode(9);
    root1->right = new TreeNode(20);
    root1->right->left = new TreeNode(15);
    root1->right->right = new TreeNode(7);
    
    cout << "Test 1: tree = [3,9,20,null,null,15,7]\n";
    cout << "Output: ";
    auto result1 = levelOrder(root1);
    for (auto& level : result1) {
        cout << "[";
        for (int i = 0; i < level.size(); i++) {
            cout << level[i];
            if (i < level.size() - 1) cout << ",";
        }
        cout << "] ";
    }
    cout << "\nExpected: [[3],[9,20],[15,7]]\n";
    
    return 0;
}
