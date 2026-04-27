// LeetCode Problem 102: Binary Tree Level Order Traversal - MEDIUM
// Time Complexity: O(n) | Space Complexity: O(w) where w = max width

#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

/*
PROBLEM:
Traverse tree level by level (BFS)
Return levels as separate lists

Example:
       3
      / \
     9  20
       /  \
      15   7
      
Output: [[3],[9,20],[15,7]]

APPROACH:
1. Use queue for BFS
2. Process one level at a time
3. Add all nodes of current level to result
4. Push next level nodes to queue

EXAMPLE TRACE:
  Queue: [3]
  
  Level 1:
    Process 3: add to result
    Add 3's children: 9, 20
    Queue: [9, 20]
    Level result: [3]
  
  Level 2:
    Process 9: add to result
    Process 20: add to result, add children: 15, 7
    Queue: [15, 7]
    Level result: [9, 20]
  
  Level 3:
    Process 15: add to result
    Process 7: add to result
    Queue: []
    Level result: [15, 7]
  
  Result: [[3], [9,20], [15,7]]

WHY BFS WORKS:
- Queue maintains FIFO order
- Process all nodes at depth d before depth d+1
- Naturally groups by level
*/

vector<vector<int>> levelOrder(TreeNode* root) {
    vector<vector<int>> result;
    if (!root) return result;
    
    queue<TreeNode*> q;
    q.push(root);
    
    while (!q.empty()) {
        int levelSize = q.size();
        vector<int> currentLevel;
        
        // Process all nodes at current level
        for (int i = 0; i < levelSize; i++) {
            TreeNode* node = q.front();
            q.pop();
            currentLevel.push_back(node->val);
            
            // Add children to queue for next level
            if (node->left) q.push(node->left);
            if (node->right) q.push(node->right);
        }
        
        result.push_back(currentLevel);
    }
    
    return result;
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 102: Binary Tree Level Order - MEDIUM\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: Complete binary tree\n";
    cout << "─────────────────────────────────────────────────────\n";
    TreeNode* root1 = new TreeNode(3);
    root1->left = new TreeNode(9);
    root1->right = new TreeNode(20);
    root1->right->left = new TreeNode(15);
    root1->right->right = new TreeNode(7);
    
    cout << "Tree:\n";
    cout << "       3\n";
    cout << "      / \\\n";
    cout << "     9  20\n";
    cout << "       /  \\\n";
    cout << "      15   7\n";
    cout << "Output:\n";
    auto result1 = levelOrder(root1);
    for (auto& level : result1) {
        cout << "  [";
        for (int i = 0; i < level.size(); i++) {
            cout << level[i];
            if (i < level.size() - 1) cout << ",";
        }
        cout << "]\n";
    }
    cout << "\n";
    
    // Test Case 2
    cout << "Test 2: Single node\n";
    cout << "─────────────────────────────────────────────────────\n";
    TreeNode* root2 = new TreeNode(1);
    cout << "Tree: 1\n";
    auto result2 = levelOrder(root2);
    cout << "Output:\n";
    for (auto& level : result2) {
        cout << "  [";
        for (int i = 0; i < level.size(); i++) {
            cout << level[i];
            if (i < level.size() - 1) cout << ",";
        }
        cout << "]\n";
    }
    cout << "\n";
    
    // Test Case 3
    cout << "Test 3: Empty tree\n";
    cout << "─────────────────────────────────────────────────────\n";
    TreeNode* root3 = nullptr;
    cout << "Tree: (empty)\n";
    auto result3 = levelOrder(root3);
    cout << "Output: [] (empty result)\n\n";
    
    // Test Case 4
    cout << "Test 4: Left-skewed tree\n";
    cout << "─────────────────────────────────────────────────────\n";
    TreeNode* root4 = new TreeNode(1);
    root4->left = new TreeNode(2);
    root4->left->left = new TreeNode(3);
    
    cout << "Tree:\n";
    cout << "  1\n";
    cout << " /\n";
    cout << "2\n";
    cout << "/\n";
    cout << "3\n";
    auto result4 = levelOrder(root4);
    cout << "Output:\n";
    for (auto& level : result4) {
        cout << "  [";
        for (int i = 0; i < level.size(); i++) {
            cout << level[i];
            if (i < level.size() - 1) cout << ",";
        }
        cout << "]\n";
    }
    cout << "\n";
    
    return 0;
}
