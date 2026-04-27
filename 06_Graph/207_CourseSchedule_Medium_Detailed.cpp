// LeetCode Problem 207: Course Schedule - MEDIUM
// Time Complexity: O(V+E) where V=courses, E=prerequisites
// Space Complexity: O(V+E)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Determine if you can finish all courses given prerequisites
prerequisites[i] = [ai, bi] means to take course ai, you must first take bi

Example:
  numCourses = 2, prerequisites = [[1,0]]
  Can take course 0, then course 1 → True
  
  numCourses = 2, prerequisites = [[1,0],[0,1]]
  Must take 0 before 1, and 1 before 0 → Circular → False

APPROACH (Cycle Detection using DFS):
1. Build adjacency list from prerequisites
2. Use DFS with 3 colors:
   - White (0): unvisited
   - Gray (1): visiting (in current path)
   - Black (2): visited (done)
3. If we visit a gray node, there's a cycle

EXAMPLE TRACE: Prerequisites [[1,0],[0,1]]
  
  Build graph:
    0 → 1 (to take 0, must take 1)
    1 → 0 (to take 1, must take 0)
  
  DFS from course 0:
    Color[0] = 1 (gray)
    Visit 0's prerequisite: course 1
      Color[1] = 1 (gray)
      Visit 1's prerequisite: course 0
        Color[0] = 1 (gray) ← CYCLE DETECTED!
  
  Return: false (can't finish all courses)

EXAMPLE TRACE: Prerequisites [[1,0]]
  
  Build graph:
    0 → 1 (to take 0, must take 1)
  
  DFS from course 0:
    Color[0] = 1 (gray)
    Visit 0's prerequisite: course 1
      Color[1] = 1 (gray)
      1 has no prerequisites
      Color[1] = 2 (black)
    Color[0] = 2 (black)
  
  DFS from course 1:
    Color[1] = 2 (already black)
  
  No cycle found, return: true
*/

bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
    vector<vector<int>> graph(numCourses);
    vector<int> color(numCourses, 0);  // 0=white, 1=gray, 2=black
    
    // Build adjacency list
    for (auto& prereq : prerequisites) {
        graph[prereq[0]].push_back(prereq[1]);
    }
    
    // Check for cycles
    function<bool(int)> hasCycle = [&](int course) {
        if (color[course] == 1) return true;  // Cycle detected (back to gray)
        if (color[course] == 2) return false; // Already processed (black)
        
        color[course] = 1;  // Mark as visiting (gray)
        
        for (int prereq : graph[course]) {
            if (hasCycle(prereq)) return true;
        }
        
        color[course] = 2;  // Mark as visited (black)
        return false;
    };
    
    // Check all courses
    for (int i = 0; i < numCourses; i++) {
        if (color[i] == 0 && hasCycle(i)) {
            return false;
        }
    }
    
    return true;
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 207: Course Schedule - MEDIUM\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: No cycle (can finish)\n";
    cout << "─────────────────────────────────────────────────────\n";
    int numCourses1 = 2;
    vector<vector<int>> prerequisites1 = {{1, 0}};
    cout << "Courses: 2\n";
    cout << "Prerequisites: [[1,0]]\n";
    cout << "Meaning: To take course 1, take course 0 first\n";
    cout << "Graph: 1 → 0\n";
    cout << "Order: Take 0 first, then 1\n";
    cout << "Output: " << (canFinish(numCourses1, prerequisites1) ? "true" : "false") << "\n";
    cout << "Expected: true\n\n";
    
    // Test Case 2
    cout << "Test 2: With cycle (can't finish)\n";
    cout << "─────────────────────────────────────────────────────\n";
    int numCourses2 = 2;
    vector<vector<int>> prerequisites2 = {{1, 0}, {0, 1}};
    cout << "Courses: 2\n";
    cout << "Prerequisites: [[1,0],[0,1]]\n";
    cout << "Meaning: To take 1, take 0. To take 0, take 1.\n";
    cout << "Graph: 1 → 0 → 1 (circular)\n";
    cout << "Output: " << (canFinish(numCourses2, prerequisites2) ? "true" : "false") << "\n";
    cout << "Expected: false\n\n";
    
    // Test Case 3
    cout << "Test 3: Multiple courses, no cycle\n";
    cout << "─────────────────────────────────────────────────────\n";
    int numCourses3 = 3;
    vector<vector<int>> prerequisites3 = {{1, 0}, {2, 1}};
    cout << "Courses: 3\n";
    cout << "Prerequisites: [[1,0],[2,1]]\n";
    cout << "Graph: 1 → 0,  2 → 1\n";
    cout << "Order: 0 → 1 → 2\n";
    cout << "Output: " << (canFinish(numCourses3, prerequisites3) ? "true" : "false") << "\n";
    cout << "Expected: true\n\n";
    
    // Test Case 4
    cout << "Test 4: No prerequisites\n";
    cout << "─────────────────────────────────────────────────────\n";
    int numCourses4 = 1;
    vector<vector<int>> prerequisites4 = {};
    cout << "Courses: 1\n";
    cout << "Prerequisites: []\n";
    cout << "No dependencies\n";
    cout << "Output: " << (canFinish(numCourses4, prerequisites4) ? "true" : "false") << "\n";
    cout << "Expected: true\n\n";
    
    return 0;
}
