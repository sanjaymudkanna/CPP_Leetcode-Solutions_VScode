// LeetCode Problem 200: Number of Islands - MEDIUM
// Time Complexity: O(m*n) | Space Complexity: O(m*n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Count number of islands in grid ('1' = land, '0' = water)
Connected 1's form one island

APPROACH:
1. Scan grid for unvisited '1'
2. When found, use BFS to mark all connected cells
3. Increment island count
4. Continue scanning

EXAMPLE TRACE:
  Grid:
  1 1 0 0 1
  1 1 0 0 1
  0 0 1 0 0
  0 0 0 1 1
  
  Step 1: Find '1' at (0,0)
  - BFS marks (0,0), (0,1), (1,0), (1,1)
  - islands = 1
  
  Step 2: Find '1' at (0,4)
  - BFS marks (0,4), (1,4)
  - islands = 2
  
  Step 3: Find '1' at (2,2)
  - BFS marks (2,2)
  - islands = 3
  
  Step 4: Find '1' at (3,3)
  - BFS marks (3,3), (3,4)
  - islands = 4
  
  Result: 4 islands

BFS PROCESS for island at (0,0):
  Queue: [(0,0)]
  
  Pop (0,0):
    Mark as '0'
    Check neighbors:
      (0,1) → '1' → Add to queue
      (1,0) → '1' → Add to queue
  Queue: [(0,1), (1,0)]
  
  Pop (0,1):
    Mark as '0'
    Check neighbors:
      (0,0) → already '0'
      (0,2) → '0'
      (1,1) → '1' → Add
  Queue: [(1,0), (1,1)]
  
  ... continue until queue empty
*/

void bfs(vector<vector<char>>& grid, int i, int j) {
    int m = grid.size();
    int n = grid[0].size();
    queue<pair<int, int>> q;
    q.push({i, j});
    grid[i][j] = '0';  // Mark visited
    
    int dx[] = {0, 0, 1, -1};
    int dy[] = {1, -1, 0, 0};
    
    while (!q.empty()) {
        auto [x, y] = q.front();
        q.pop();
        
        // Check all 4 neighbors
        for (int k = 0; k < 4; k++) {
            int nx = x + dx[k];
            int ny = y + dy[k];
            
            if (nx >= 0 && nx < m && ny >= 0 && ny < n && grid[nx][ny] == '1') {
                grid[nx][ny] = '0';
                q.push({nx, ny});
            }
        }
    }
}

int numIslands(vector<vector<char>>& grid) {
    if (grid.empty()) return 0;
    
    int m = grid.size();
    int n = grid[0].size();
    int islands = 0;
    
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (grid[i][j] == '1') {
                bfs(grid, i, j);
                islands++;
            }
        }
    }
    
    return islands;
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 200: Number of Islands - MEDIUM\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: 4x5 grid with 4 islands\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<char>> grid1 = {
        {'1','1','0','0','1'},
        {'1','1','0','0','1'},
        {'0','0','1','0','0'},
        {'0','0','0','1','1'}
    };
    
    cout << "Grid:\n";
    for (auto& row : grid1) {
        for (char c : row) cout << c << " ";
        cout << "\n";
    }
    
    cout << "Islands:\n";
    cout << "  Island 1: (0,0), (0,1), (1,0), (1,1)\n";
    cout << "  Island 2: (0,4), (1,4)\n";
    cout << "  Island 3: (2,2)\n";
    cout << "  Island 4: (3,3), (3,4)\n";
    
    cout << "Output: " << numIslands(grid1) << "\n";
    cout << "Expected: 4\n\n";
    
    // Test Case 2
    cout << "Test 2: 3x3 grid with 1 island\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<char>> grid2 = {
        {'1','1','1'},
        {'0','1','0'},
        {'1','1','1'}
    };
    
    cout << "Grid:\n";
    for (auto& row : grid2) {
        for (char c : row) cout << c << " ";
        cout << "\n";
    }
    cout << "All 1's connected (including cross pattern)\n";
    cout << "Output: " << numIslands(grid2) << "\n";
    cout << "Expected: 1\n\n";
    
    // Test Case 3
    cout << "Test 3: 1x5 grid (single row)\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<char>> grid3 = {
        {'1','0','1','1','0'}
    };
    
    cout << "Grid: 1 0 1 1 0\n";
    cout << "Output: " << numIslands(grid3) << "\n";
    cout << "Expected: 2\n\n";
    
    return 0;
}
