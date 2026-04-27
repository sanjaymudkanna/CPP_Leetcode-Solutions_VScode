// LeetCode Problem 218: The Skyline Problem
// Difficulty: HARD
// Time Complexity: O(n log n) | Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Return key points of skyline from buildings.

APPROACH:
Use multiset to track active building heights.
Sort events (start/end of buildings).
Output height changes.
*/

vector<vector<int>> getSkyline(vector<vector<int>>& buildings) {
    vector<vector<int>> result;
    vector<pair<int, int>> events;
    
    // Create events: (x, type, height)
    for (auto& b : buildings) {
        events.push_back({b[0], 0, b[2]});  // start
        events.push_back({b[1], 1, b[2]});  // end
    }
    
    // Sort by x, then by type (starts before ends)
    sort(events.begin(), events.end());
    
    multiset<int> heights;
    heights.insert(0);
    int prevHeight = 0;
    
    int i = 0;
    while (i < events.size()) {
        int currX = events[i].first;
        
        while (i < events.size() && events[i].first == currX) {
            if (events[i].second == 0) {  // start
                heights.insert(events[i].third);
            } else {  // end
                heights.erase(heights.find(events[i].third));
            }
            i++;
        }
        
        int maxHeight = *heights.rbegin();
        
        if (maxHeight != prevHeight) {
            result.push_back({currX, maxHeight});
            prevHeight = maxHeight;
        }
    }
    
    return result;
}

int main() {
    cout << "Test: The Skyline Problem\n";
    cout << "Returns critical points of skyline\n";
    cout << "Uses sweep line algorithm\n";
    
    return 0;
}
