// LeetCode Problem 200: Number of Islands
// Difficulty: MEDIUM
// Time Complexity: O(m * n) | Space Complexity: O(m * n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Count number of islands in grid (connected 1s surrounded by 0s).

APPROACH:
Use DFS to explore each island.
Mark visited cells to avoid revisiting.
*/

void dfs(vector<vector<char>>& grid, int i, int j) {
    if (i < 0 || i >= grid.size() || j < 0 || j >= grid[0].size() || grid[i][j] == '0') {
        return;
    }
    
    grid[i][j] = '0';  // Mark as visited
    
    // Explore all 4 directions
    dfs(grid, i + 1, j);
    dfs(grid, i - 1, j);
    dfs(grid, i, j + 1);
    dfs(grid, i, j - 1);
}

int numIslands(vector<vector<char>>& grid) {
    int count = 0;
    
    for (int i = 0; i < grid.size(); i++) {
        for (int j = 0; j < grid[0].size(); j++) {
            if (grid[i][j] == '1') {
                dfs(grid, i, j);
                count++;
            }
        }
    }
    
    return count;
}

int main() {
    // Test Case 1
    vector<vector<char>> grid1 = {
        {'1','1','1','1','0'},
        {'1','1','0','1','0'},
        {'1','1','0','0','0'},
        {'0','0','0','0','0'}
    };
    cout << "Test 1: grid = [[1,1,1,1,0],[1,1,0,1,0],[1,1,0,0,0],[0,0,0,0,0]]\n";
    cout << "Output: " << numIslands(grid1) << "\n";
    cout << "Expected: 1\n\n";
    
    // Test Case 2
    vector<vector<char>> grid2 = {
        {'1','1','0','0','0'},
        {'1','1','0','0','0'},
        {'0','0','1','0','0'},
        {'0','0','0','1','1'}
    };
    cout << "Test 2: grid with multiple islands\n";
    cout << "Output: " << numIslands(grid2) << "\n";
    cout << "Expected: 3\n";
    
    return 0;
}
