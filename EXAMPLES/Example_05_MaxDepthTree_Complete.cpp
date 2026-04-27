// ============================================================
// EXAMPLE SOLUTION 5: Maximum Depth of Binary Tree - Walkthrough
// ============================================================
// Problem: Find the height of a binary tree

#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

// ============================================================
// APPROACH EXPLANATION:
// ============================================================
/*
PROBLEM STATEMENT:
  Find the maximum depth (height) of binary tree
  
  Example Tree:
       3
      / \
     9  20
       /  \
      15   7
  
  Maximum Depth: 3 (path: 3→20→15 or 3→20→7)

WHY RECURSION WORKS:
  - For each node: depth = 1 + max(left_depth, right_depth)
  - Base case: if node is null → depth = 0
  - Recursively compute depth from bottom-up

STEP-BY-STEP TRACE:
  
  Call stack (bottom-up computation):
  
  maxDepth(3)
    ├─ maxDepth(9)
    │  ├─ maxDepth(null) → 0
    │  ├─ maxDepth(null) → 0
    │  └─ return 1 + max(0,0) = 1
    │
    └─ maxDepth(20)
       ├─ maxDepth(15)
       │  ├─ maxDepth(null) → 0
       │  ├─ maxDepth(null) → 0
       │  └─ return 1 + max(0,0) = 1
       │
       ├─ maxDepth(7)
       │  ├─ maxDepth(null) → 0
       │  ├─ maxDepth(null) → 0
       │  └─ return 1 + max(0,0) = 1
       │
       └─ return 1 + max(1,1) = 2
  
  Final: return 1 + max(1,2) = 3 ✓

TREE VISUALIZATION:
       3         (depth from here = 3)
      / \
     9  20       (depth=2 for 20)
       /  \
      15   7     (depth=1 for leaves)
  
  Reading depths:
  - Leaves (15,7,9): depth=1
  - Middle level (20): depth=2
  - Root (3): depth=3

TIME COMPLEXITY: O(n) - visit each node once
SPACE COMPLEXITY: O(h) - recursion stack, h=height
*/

int maxDepth(TreeNode* root) {
    if (!root) return 0;  // Base case: null node
    
    // Recursively get depth of left and right subtrees
    int leftDepth = maxDepth(root->left);
    int rightDepth = maxDepth(root->right);
    
    // Current node's depth = 1 + max of children
    return 1 + max(leftDepth, rightDepth);
}

// Helper: Create tree from array (level-order)
TreeNode* createTree(vector<int>& vals) {
    if (vals.empty()) return nullptr;
    
    TreeNode* root = new TreeNode(vals[0]);
    queue<TreeNode*> q;
    q.push(root);
    
    int i = 1;
    while (!q.empty() && i < vals.size()) {
        TreeNode* node = q.front();
        q.pop();
        
        // Left child
        if (i < vals.size() && vals[i] != -1) {
            node->left = new TreeNode(vals[i]);
            q.push(node->left);
        }
        i++;
        
        // Right child
        if (i < vals.size() && vals[i] != -1) {
            node->right = new TreeNode(vals[i]);
            q.push(node->right);
        }
        i++;
    }
    
    return root;
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "EXAMPLE 5: MAX DEPTH BINARY TREE - Complete Solution\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // EXAMPLE 1: Balanced tree
    cout << "EXAMPLE 1 - BALANCED TREE:\n";
    cout << "─────────────────────────────────────────────────────\n";
    TreeNode* root1 = new TreeNode(3);
    root1->left = new TreeNode(9);
    root1->right = new TreeNode(20);
    root1->right->left = new TreeNode(15);
    root1->right->right = new TreeNode(7);
    
    cout << "Tree structure:\n";
    cout << "       3\n";
    cout << "      / \\\n";
    cout << "     9  20\n";
    cout << "       /  \\\n";
    cout << "      15   7\n";
    cout << "Output: " << maxDepth(root1) << "\n";
    cout << "Explanation: Longest path has 3 nodes (3→20→15 or 3→20→7)\n\n";
    
    // EXAMPLE 2: Skewed tree (linked list)
    cout << "EXAMPLE 2 - SKEWED TREE:\n";
    cout << "─────────────────────────────────────────────────────\n";
    TreeNode* root2 = new TreeNode(1);
    root2->right = new TreeNode(2);
    root2->right->right = new TreeNode(3);
    
    cout << "Tree structure:\n";
    cout << "  1\n";
    cout << "   \\\n";
    cout << "    2\n";
    cout << "     \\\n";
    cout << "      3\n";
    cout << "Output: " << maxDepth(root2) << "\n";
    cout << "Explanation: Linear tree with 3 nodes\n\n";
    
    // EXAMPLE 3: Single node
    cout << "EXAMPLE 3 - SINGLE NODE:\n";
    cout << "─────────────────────────────────────────────────────\n";
    TreeNode* root3 = new TreeNode(1);
    
    cout << "Tree structure:\n";
    cout << "  1\n";
    cout << "Output: " << maxDepth(root3) << "\n";
    cout << "Explanation: Single node has depth 1\n\n";
    
    // EXAMPLE 4: Empty tree
    cout << "EXAMPLE 4 - EMPTY TREE:\n";
    cout << "─────────────────────────────────────────────────────\n";
    TreeNode* root4 = nullptr;
    
    cout << "Tree structure: (empty)\n";
    cout << "Output: " << maxDepth(root4) << "\n";
    cout << "Explanation: No nodes, depth is 0\n\n";
    
    return 0;
}
