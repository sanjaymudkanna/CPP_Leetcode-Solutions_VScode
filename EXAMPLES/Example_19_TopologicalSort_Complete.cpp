// ============================================================
// EXAMPLE 19: Topological Sort (DFS) - Complete Walkthrough
// ============================================================
// Problem: Order tasks with dependencies (topological sort)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Order tasks where some tasks must be completed before others
Task B depends on Task A means A must be done before B

Example:
  Tasks: 0, 1, 2, 3
  Dependencies: 1→0, 2→0, 3→1, 3→2
  Valid order: 0, 1, 2, 3
  Or: 0, 2, 1, 3

APPROACH (DFS):
1. Build adjacency list from dependencies
2. Use DFS with color marking (white/gray/black)
3. Add to result when leaving node (post-order)
4. Reverse result for final topological order

EXAMPLE TRACE:
  Graph: 1→0, 2→0, 3→1, 3→2
  
  DFS from 3:
    Visit 3 (gray)
    Visit 1 (dependency)
      Visit 0 (dependency)
      0 has no deps, add to result: [0]
      Done with 0 (black)
    Add 1 to result: [0, 1]
    Done with 1 (black)
    Visit 2 (dependency)
      0 already done
      Add 2 to result: [0, 1, 2]
    Add 3 to result: [0, 1, 2, 3]
  
  Result (reversed): [3, 2, 1, 0]

TIME COMPLEXITY: O(V+E)
SPACE COMPLEXITY: O(V+E)
*/

vector<int> topologicalSort(int n, vector<vector<int>>& edges) {
    vector<vector<int>> graph(n);
    for (auto& edge : edges) {
        graph[edge[0]].push_back(edge[1]);
    }
    
    vector<int> result;
    vector<int> color(n, 0);  // 0=white, 1=gray, 2=black
    
    function<void(int)> dfs = [&](int node) {
        color[node] = 1;  // Gray
        for (int neighbor : graph[node]) {
            if (color[neighbor] == 0) {
                dfs(neighbor);
            }
        }
        result.push_back(node);
        color[node] = 2;  // Black
    };
    
    for (int i = 0; i < n; i++) {
        if (color[i] == 0) {
            dfs(i);
        }
    }
    
    reverse(result.begin(), result.end());
    return result;
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "EXAMPLE 19: TOPOLOGICAL SORT (DFS)\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    cout << "Test 1: Linear dependency\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<int>> edges1 = {{1,0}, {2,0}, {3,1}, {3,2}};
    vector<int> result1 = topologicalSort(4, edges1);
    cout << "Dependencies: 1→0, 2→0, 3→1, 3→2\n";
    cout << "Order: ";
    for (int x : result1) cout << x << " ";
    cout << "\n\n";
    
    cout << "Test 2: Single task\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<int>> edges2 = {};
    vector<int> result2 = topologicalSort(1, edges2);
    cout << "Tasks: 0\n";
    cout << "Order: " << result2[0] << "\n\n";
    
    cout << "Test 3: Complex graph\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<int>> edges3 = {{5,2}, {5,0}, {4,0}, {4,1}, {2,3}, {3,1}};
    vector<int> result3 = topologicalSort(6, edges3);
    cout << "Order: ";
    for (int x : result3) cout << x << " ";
    cout << "\n\n";
    
    return 0;
}
