// LeetCode Problem 207: Course Schedule
// Difficulty: MEDIUM
// Time Complexity: O(n + m) | Space Complexity: O(n + m)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Determine if all courses can be completed (detect cycle in graph).

APPROACH:
Topological sort using DFS.
Detect cycles using visited states:
- 0: unvisited
- 1: visiting (current path)
- 2: visited (done)
*/

bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
    vector<int> state(numCourses, 0);  // 0: unvisited, 1: visiting, 2: visited
    vector<vector<int>> graph(numCourses);
    
    // Build adjacency list
    for (auto& prereq : prerequisites) {
        graph[prereq[1]].push_back(prereq[0]);
    }
    
    function<bool(int)> hasCycle = [&](int course) -> bool {
        if (state[course] == 1) return true;   // Cycle detected
        if (state[course] == 2) return false;  // Already processed
        
        state[course] = 1;  // Mark as visiting
        
        for (int next : graph[course]) {
            if (hasCycle(next)) return true;
        }
        
        state[course] = 2;  // Mark as visited
        return false;
    };
    
    for (int i = 0; i < numCourses; i++) {
        if (state[i] == 0 && hasCycle(i)) {
            return false;
        }
    }
    
    return true;
}

int main() {
    // Test Case 1: No cycle
    vector<vector<int>> prereqs1 = {{1, 0}};
    cout << "Test 1: numCourses = 2, prerequisites = [[1,0]]\n";
    cout << "Output: " << (canFinish(2, prereqs1) ? "true" : "false") << "\n";
    cout << "Expected: true\n\n";
    
    // Test Case 2: Cycle exists
    vector<vector<int>> prereqs2 = {{1, 0}, {0, 1}};
    cout << "Test 2: numCourses = 2, prerequisites = [[1,0],[0,1]]\n";
    cout << "Output: " << (canFinish(2, prereqs2) ? "true" : "false") << "\n";
    cout << "Expected: false\n";
    
    return 0;
}
