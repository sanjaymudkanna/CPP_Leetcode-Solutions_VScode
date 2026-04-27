// ============================================================
// EXAMPLE 20: Union-Find (Disjoint Set) - Complete Walkthrough
// ============================================================
// Problem: Connected components detection with union-find

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find connected components in graph or detect cycles
Union-Find: Union two components, Find which component a node belongs to

Example:
  Nodes: 0, 1, 2, 3, 4, 5
  Edges: (0,1), (1,2), (3,4)
  Components: {0,1,2}, {3,4}, {5}

APPROACH (Path Compression + Union by Rank):
1. Each node has parent and rank
2. Find(x): Find root with path compression
3. Union(x,y): Merge two components
4. Check: If find(x)==find(y), same component

EXAMPLE TRACE: Find connected components
  
  Initial:
  parent = [0,1,2,3,4,5]
  rank = [0,0,0,0,0,0]
  
  Union(0,1):
    find(0)=0, find(1)=1
    Merge: parent[1]=0
  
  Union(1,2):
    find(1)=0, find(2)=2
    Merge: parent[2]=0
  
  Union(3,4):
    find(3)=3, find(4)=4
    Merge: parent[4]=3
  
  Result:
  Component 1: 0, 1, 2
  Component 2: 3, 4
  Component 3: 5

TIME COMPLEXITY: O(α(n)) amortized per operation
SPACE COMPLEXITY: O(n)
*/

class UnionFind {
private:
    vector<int> parent;
    vector<int> rank;
    
public:
    UnionFind(int n) {
        parent.resize(n);
        rank.resize(n, 0);
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }
    
    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);  // Path compression
        }
        return parent[x];
    }
    
    void unite(int x, int y) {
        int px = find(x);
        int py = find(y);
        if (px == py) return;
        
        // Union by rank
        if (rank[px] < rank[py]) {
            parent[px] = py;
        } else if (rank[px] > rank[py]) {
            parent[py] = px;
        } else {
            parent[py] = px;
            rank[px]++;
        }
    }
    
    vector<vector<int>> getComponents(int n) {
        unordered_map<int, vector<int>> components;
        for (int i = 0; i < n; i++) {
            components[find(i)].push_back(i);
        }
        
        vector<vector<int>> result;
        for (auto& [root, nodes] : components) {
            result.push_back(nodes);
        }
        return result;
    }
};

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "EXAMPLE 20: UNION-FIND (DISJOINT SET)\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    cout << "Test 1: Find connected components\n";
    cout << "─────────────────────────────────────────────────────\n";
    UnionFind uf(6);
    uf.unite(0, 1);
    uf.unite(1, 2);
    uf.unite(3, 4);
    
    cout << "Edges: (0,1), (1,2), (3,4)\n";
    auto components = uf.getComponents(6);
    cout << "Components:\n";
    for (auto& comp : components) {
        cout << "  { ";
        for (int x : comp) cout << x << " ";
        cout << "}\n";
    }
    cout << "\n";
    
    cout << "Test 2: Check connectivity\n";
    cout << "─────────────────────────────────────────────────────\n";
    UnionFind uf2(5);
    uf2.unite(0, 1);
    uf2.unite(1, 2);
    
    cout << "0 and 2 connected: " << (uf2.find(0) == uf2.find(2) ? "YES" : "NO") << "\n";
    cout << "0 and 3 connected: " << (uf2.find(0) == uf2.find(3) ? "YES" : "NO") << "\n\n";
    
    return 0;
}
