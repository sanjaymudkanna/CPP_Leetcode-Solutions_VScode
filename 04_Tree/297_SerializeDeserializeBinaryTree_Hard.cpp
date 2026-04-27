// LeetCode Problem 297: Serialize and Deserialize Binary Tree
// Difficulty: HARD
// Time Complexity: O(n) | Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Serialize and deserialize a binary tree.

APPROACH:
Pre-order traversal for serialization.
Reconstruct using pre-order and null markers.
*/

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Codec {
public:
    string serialize(TreeNode* root) {
        string result;
        serializeHelper(root, result);
        return result;
    }
    
    TreeNode* deserialize(string data) {
        queue<string> q;
        stringstream ss(data);
        string token;
        while (getline(ss, token, ',')) {
            q.push(token);
        }
        return deserializeHelper(q);
    }
    
private:
    void serializeHelper(TreeNode* root, string& result) {
        if (!root) {
            result += "null,";
            return;
        }
        result += to_string(root->val) + ",";
        serializeHelper(root->left, result);
        serializeHelper(root->right, result);
    }
    
    TreeNode* deserializeHelper(queue<string>& q) {
        string token = q.front();
        q.pop();
        
        if (token == "null") return nullptr;
        
        TreeNode* root = new TreeNode(stoi(token));
        root->left = deserializeHelper(q);
        root->right = deserializeHelper(q);
        
        return root;
    }
};

int main() {
    Codec codec;
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->right->left = new TreeNode(4);
    root->right->right = new TreeNode(5);
    
    cout << "Test: Binary Tree Serialization\n";
    string serialized = codec.serialize(root);
    cout << "Serialized: " << serialized << "\n";
    
    TreeNode* deserialized = codec.deserialize(serialized);
    cout << "Deserialized root val: " << deserialized->val << " (Expected: 1)\n";
    
    return 0;
}
