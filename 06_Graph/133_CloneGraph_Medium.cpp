// LeetCode Problem 133: Clone Graph
// Difficulty: MEDIUM
// Time Complexity: O(n + m) | Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Deep copy a graph (all nodes and edges).

APPROACH:
Use DFS with hashmap to track visited nodes.
Create copies and connect them.
*/

class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node(int _val = 0) : val(_val) {}
};

unordered_map<Node*, Node*> visited;

Node* cloneGraph(Node* node) {
    if (!node) return nullptr;
    
    if (visited.find(node) != visited.end()) {
        return visited[node];
    }
    
    Node* clone = new Node(node->val);
    visited[node] = clone;
    
    for (Node* neighbor : node->neighbors) {
        clone->neighbors.push_back(cloneGraph(neighbor));
    }
    
    return clone;
}

int main() {
    cout << "Test: Clone Graph\n";
    cout << "This creates a deep copy of a graph structure\n";
    cout << "Implementation uses DFS with memoization\n";
    cout << "O(n + m) time complexity where n=nodes, m=edges\n";
    
    return 0;
}
