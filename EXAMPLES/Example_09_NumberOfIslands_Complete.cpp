// ============================================================
// EXAMPLE SOLUTION 9: Number of Islands - Complete Walkthrough
// ============================================================
// Problem: Count islands in a grid using DFS

#include <bits/stdc++.h>
using namespace std;

// ============================================================
// APPROACH EXPLANATION:
// ============================================================
/*
PROBLEM STATEMENT:
  Grid of '1' (land) and '0' (water)
  Count separate islands (connected 1's)
  
  Example:
  1 1 0 0 0
  1 1 0 0 0
  0 0 1 0 0
  0 0 0 1 1
  
  Islands: 3 (top-left, middle, bottom-right)

WHY DFS WORKS:
  1. Scan grid for unvisited '1'
  2. When found, start DFS
  3. DFS marks all connected '1's as visited
  4. Increment island counter
  5. Continue scanning

DFS PROCESS:
  - Visit current cell
  - Mark as visited (change to '0')
  - Recursively visit all 4 neighbors
  - Return when all connected cells visited

STEP-BY-STEP TRACE:
  
  Grid (. = visited):
  Initial:
  1 1 0 0 0
  1 1 0 0 0
  0 0 1 0 0
  0 0 0 1 1
  islands = 0
  
  Step 1: Find (0,0) = '1'
  - islands++ = 1
  - DFS from (0,0):
    ├─ (0,0) → mark '.'
    ├─ Check (1,0) → '1' → DFS
    │  ├─ (1,0) → mark '.'
    │  ├─ Check (1,1) → '1' → DFS
    │  │  ├─ (1,1) → mark '.'
    │  │  └─ neighbors done
    │  └─ neighbors done
    ├─ Check (0,1) → '1' → DFS
    │  ├─ (0,1) → mark '.'
    │  └─ neighbors done
    └─ neighbors done
  
  Grid after step 1:
  . . 0 0 0
  . . 0 0 0
  0 0 1 0 0
  0 0 0 1 1
  
  Step 2: Find (2,2) = '1'
  - islands++ = 2
  - DFS marks (2,2)
  
  Grid after step 2:
  . . 0 0 0
  . . 0 0 0
  0 0 . 0 0
  0 0 0 1 1
  
  Step 3: Find (3,3) = '1'
  - islands++ = 3
  - DFS marks (3,3) and (3,4)
  
  Grid after step 3:
  . . 0 0 0
  . . 0 0 0
  0 0 . 0 0
  0 0 0 . .
  
  Result: 3 islands

VISUALIZATION:
  Island 1 (region A):   Island 2 (region B):   Island 3 (region C):
  A A                    B                      C C
  A A                                           

TIME COMPLEXITY: O(m*n) - visit each cell once
SPACE COMPLEXITY: O(m*n) - DFS recursion stack
*/

void dfs(vector<vector<char>>& grid, int i, int j) {
    if (i < 0 || i >= grid.size() || j < 0 || j >= grid[0].size() || grid[i][j] == '0') {
        return;
    }
    
    // Mark as visited
    grid[i][j] = '0';
    
    // Visit all 4 neighbors
    dfs(grid, i + 1, j);  // Down
    dfs(grid, i - 1, j);  // Up
    dfs(grid, i, j + 1);  // Right
    dfs(grid, i, j - 1);  // Left
}

int numIslands(vector<vector<char>>& grid) {
    if (grid.empty()) return 0;
    
    int islands = 0;
    int m = grid.size();
    int n = grid[0].size();
    
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (grid[i][j] == '1') {
                islands++;
                dfs(grid, i, j);  // Mark all connected cells
            }
        }
    }
    
    return islands;
}

void printGrid(vector<vector<char>>& grid) {
    for (auto& row : grid) {
        for (char cell : row) {
            cout << cell << " ";
        }
        cout << "\n";
    }
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "EXAMPLE 9: NUMBER OF ISLANDS - Complete Solution\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // EXAMPLE 1: Three islands
    cout << "EXAMPLE 1 - THREE ISLANDS:\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<char>> grid1 = {
        {'1','1','0','0','0'},
        {'1','1','0','0','0'},
        {'0','0','1','0','0'},
        {'0','0','0','1','1'}
    };
    
    cout << "Grid:\n";
    for (auto& row : grid1) {
        for (char cell : row) cout << cell << " ";
        cout << "\n";
    }
    
    cout << "\nIsland regions:\n";
    cout << "  Island 1: (0,0), (0,1), (1,0), (1,1)\n";
    cout << "  Island 2: (2,2)\n";
    cout << "  Island 3: (3,3), (3,4)\n";
    
    int result1 = numIslands(grid1);
    cout << "Output: " << result1 << " islands\n\n";
    
    // EXAMPLE 2: Single island (connected)
    cout << "EXAMPLE 2 - SINGLE LARGE ISLAND:\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<char>> grid2 = {
        {'1','1','1'},
        {'0','1','0'},
        {'1','1','1'}
    };
    
    cout << "Grid:\n";
    for (auto& row : grid2) {
        for (char cell : row) cout << cell << " ";
        cout << "\n";
    }
    
    cout << "\nAll 1's are connected (including diagonals matter for adjacency)\n";
    int result2 = numIslands(grid2);
    cout << "Output: " << result2 << " island(s)\n\n";
    
    // EXAMPLE 3: All water
    cout << "EXAMPLE 3 - ALL WATER:\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<char>> grid3 = {
        {'0','0','0'},
        {'0','0','0'},
        {'0','0','0'}
    };
    
    cout << "Grid:\n";
    for (auto& row : grid3) {
        for (char cell : row) cout << cell << " ";
        cout << "\n";
    }
    
    int result3 = numIslands(grid3);
    cout << "Output: " << result3 << " islands\n\n";
    
    // EXAMPLE 4: Checkerboard
    cout << "EXAMPLE 4 - CHECKERBOARD:\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<vector<char>> grid4 = {
        {'1','0','1'},
        {'0','1','0'},
        {'1','0','1'}
    };
    
    cout << "Grid:\n";
    for (auto& row : grid4) {
        for (char cell : row) cout << cell << " ";
        cout << "\n";
    }
    
    cout << "\nNo adjacent 1's (only diagonals)\n";
    int result4 = numIslands(grid4);
    cout << "Output: " << result4 << " islands\n\n";
    
    return 0;
}
