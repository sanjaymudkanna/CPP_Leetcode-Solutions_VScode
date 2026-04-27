// LeetCode Problem 286: Walls and Gates - MEDIUM
// Time Complexity: O(m*n) | Space Complexity: O(m*n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Fill each empty room with distance to nearest gate
0 = gate, INF = empty room, -1 = wall

APPROACH (BFS from all gates):
1. Add all gates to queue
2. BFS from all gates simultaneously
3. Distance increases with level
4. Update each room with shortest distance

EXAMPLE TRACE:
  Before:
  INF -1  0  INF
  INF INF INF -1
  INF -1  INF -1
  0   -1  INF INF
  
  BFS from gates (0,2) and (0,0) and (3,0)
  Distance spreads level by level
  
  After:
  3  -1  0  1
  2  2   1  -1
  1  -1  2  -1
  0  -1  3  4

TIME COMPLEXITY: O(m*n)
SPACE COMPLEXITY: O(m*n)
*/

void wallsAndGates(vector<vector<int>>& rooms) {
    if (rooms.empty()) return;
    
    int m = rooms.size();
    int n = rooms[0].size();
    queue<pair<int, int>> q;
    
    // Add all gates to queue
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (rooms[i][j] == 0) {
                q.push({i, j});
            }
        }
    }
    
    int dx[] = {0, 0, 1, -1};
    int dy[] = {1, -1, 0, 0};
    
    // BFS
    while (!q.empty()) {
        auto [x, y] = q.front();
        q.pop();
        
        for (int k = 0; k < 4; k++) {
            int nx = x + dx[k];
            int ny = y + dy[k];
            
            if (nx >= 0 && nx < m && ny >= 0 && ny < n &&
                rooms[nx][ny] > rooms[x][y] + 1) {
                rooms[nx][ny] = rooms[x][y] + 1;
                q.push({nx, ny});
            }
        }
    }
}

void printRooms(vector<vector<int>>& rooms) {
    for (auto& row : rooms) {
        for (int val : row) {
            if (val == 2147483647) cout << "INF ";
            else if (val == -1) cout << "-1  ";
            else cout << val << "   ";
        }
        cout << "\n";
    }
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 286: Walls and Gates - MEDIUM\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: Fill distances from gates\n";
    cout << "─────────────────────────────────────────────────────\n";
    int INF = 2147483647;
    vector<vector<int>> rooms1 = {
        {INF, -1, 0, INF},
        {INF, INF, INF, -1},
        {INF, -1, INF, -1},
        {0, -1, INF, INF}
    };
    
    cout << "Before:\n";
    printRooms(rooms1);
    
    wallsAndGates(rooms1);
    cout << "After (with distances):\n";
    printRooms(rooms1);
    cout << "\n";
    
    return 0;
}
