// LeetCode Problem 261: Graph Valid Tree - MEDIUM
// Time Complexity: O(V+E) | Space Complexity: O(V+E)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Check if a graph is a valid tree
Valid tree: connected, no cycles, n-1 edges for n nodes

APPROACH (Union-Find):
1. Check if we have exactly n-1 edges
2. For each edge, union the nodes
3. If union fails (already in same component), cycle detected
4. Check if all nodes in single component

EXAMPLE TRACE: n=5, edges=[[0,1],[0,2],[0,3],[1,4]]
  
  Edge [0,1]: union(0,1)
  Edge [0,2]: union(0,2)
  Edge [0,3]: union(0,3)
  Edge [1,4]: union(1,4) - all in same component
  
  All edges processed without cycle
  Result: valid tree

TIME COMPLEXITY: O(V+E) with union-find
SPACE COMPLEXITY: O(V)
*/

class UnionFind {
private:
    vector<int> parent, rank;
    
public:
    UnionFind(int n) : parent(n), rank(n, 0) {
        for (int i = 0; i < n; i++) parent[i] = i;
    }
    
    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }
    
    bool unite(int x, int y) {
        int px = find(x), py = find(y);
        if (px == py) return false;  // Already in same component
        
        if (rank[px] < rank[py]) swap(px, py);
        parent[py] = px;
        if (rank[px] == rank[py]) rank[px]++;
        return true;
    }
};

bool validTree(int n, vector<vector<int>>& edges) {
    if (edges.size() != n - 1) return false;  // Wrong number of edges
    
    UnionFind uf(n);
    for (auto& edge : edges) {
        if (!uf.unite(edge[0], edge[1])) {
            return false;  // Cycle detected
        }
    }
    
    return true;
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 261: Graph Valid Tree - MEDIUM\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: Valid tree\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<int>> edges1 = {{0,1}, {0,2}, {0,3}, {1,4}};
    cout << "n=5, edges=[[0,1],[0,2],[0,3],[1,4]]\n";
    cout << "Result: " << (validTree(5, edges1) ? "Valid tree" : "Not valid") << "\n\n";
    
    // Test Case 2
    cout << "Test 2: With cycle\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<int>> edges2 = {{0,1}, {1,2}, {2,3}, {1,3}};
    cout << "n=4, edges=[[0,1],[1,2],[2,3],[1,3]] (has cycle)\n";
    cout << "Result: " << (validTree(4, edges2) ? "Valid tree" : "Not valid") << "\n\n";
    
    // Test Case 3
    cout << "Test 3: Disconnected\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<int>> edges3 = {{0,1}, {2,3}};
    cout << "n=4, edges=[[0,1],[2,3]] (disconnected)\n";
    cout << "Result: " << (validTree(4, edges3) ? "Valid tree" : "Not valid") << "\n\n";
    
    return 0;
}
