// LeetCode Problem 210: Course Schedule II - MEDIUM
// Time Complexity: O(V+E) | Space Complexity: O(V+E)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Return order of courses to take given prerequisites
Prerequisites[i] = [ai, bi] means take bi before ai

APPROACH (Topological Sort with DFS):
1. Build adjacency list from prerequisites
2. Use DFS with 3-color marking (white/gray/black)
3. Add to result when done with node
4. Reverse result for final order

EXAMPLE TRACE: prerequisites = [[1,0]]
  Build graph: 1→0 (take 0 before 1)
  DFS(0): no deps, add to result: [0]
  DFS(1): visit 0 (already done), add to result: [0, 1]
  Result: [0, 1]

TIME COMPLEXITY: O(V+E)
SPACE COMPLEXITY: O(V+E)
*/

vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
    vector<vector<int>> graph(numCourses);
    for (auto& pre : prerequisites) {
        graph[pre[0]].push_back(pre[1]);
    }
    
    vector<int> result;
    vector<int> color(numCourses, 0);  // 0=white, 1=gray, 2=black
    bool hasCycle = false;
    
    function<void(int)> dfs = [&](int course) {
        if (hasCycle) return;
        color[course] = 1;  // Gray
        
        for (int prereq : graph[course]) {
            if (color[prereq] == 1) {
                hasCycle = true;  // Back edge (cycle)
                return;
            }
            if (color[prereq] == 0) {
                dfs(prereq);
            }
        }
        
        result.push_back(course);
        color[course] = 2;  // Black
    };
    
    for (int i = 0; i < numCourses; i++) {
        if (color[i] == 0 && !hasCycle) {
            dfs(i);
        }
    }
    
    return hasCycle ? vector<int>() : result;
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 210: Course Schedule II - MEDIUM\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: Valid order\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<int>> pre1 = {{1,0}, {2,0}, {3,1}, {3,2}};
    vector<int> result1 = findOrder(4, pre1);
    cout << "Prerequisites: [[1,0],[2,0],[3,1],[3,2]]\n";
    cout << "Order: ";
    for (int x : result1) cout << x << " ";
    cout << "\n\n";
    
    // Test Case 2
    cout << "Test 2: With cycle (impossible)\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<int>> pre2 = {{1,0}, {0,1}};
    vector<int> result2 = findOrder(2, pre2);
    cout << "Prerequisites: [[1,0],[0,1]] (circular)\n";
    cout << "Result: " << (result2.empty() ? "empty (impossible)" : "has order") << "\n\n";
    
    return 0;
}
