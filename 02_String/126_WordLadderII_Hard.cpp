// LeetCode Problem 312: Word Ladder II
// Difficulty: HARD
// Time Complexity: O(n*l*26) BFS + Backtrack | Space Complexity: O(n*l)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find all shortest paths from start to end word transforming one letter at a time.

APPROACH:
BFS to find shortest distance
DFS backtracking to find all paths
*/

vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
    vector<vector<string>> result;
    unordered_set<string> wordSet(wordList.begin(), wordList.end());
    
    if (wordSet.find(endWord) == wordSet.end()) {
        return result;
    }
    
    unordered_map<string, vector<string>> neighbors;
    unordered_map<string, int> distance;
    
    // BFS to build neighbors and compute distances
    bfs(beginWord, endWord, wordSet, neighbors, distance);
    
    // DFS to backtrack and find all paths
    vector<string> path;
    path.push_back(beginWord);
    dfs(beginWord, endWord, neighbors, distance, path, result);
    
    return result;
}

void bfs(string start, string end, unordered_set<string>& wordSet,
         unordered_map<string, vector<string>>& neighbors,
         unordered_map<string, int>& distance) {
    for (string& word : wordSet) {
        distance[word] = INT_MAX;
    }
    distance[start] = 0;
    
    queue<string> q;
    q.push(start);
    
    while (!q.empty()) {
        int count = q.size();
        bool found = false;
        
        for (int i = 0; i < count; i++) {
            string word = q.front();
            q.pop();
            
            for (string& neighbor : getNeighbors(word, wordSet)) {
                neighbors[word].push_back(neighbor);
                
                if (distance[neighbor] == INT_MAX) {
                    distance[neighbor] = distance[word] + 1;
                    
                    if (neighbor == end) {
                        found = true;
                    } else {
                        q.push(neighbor);
                    }
                }
            }
        }
        
        if (found) break;
    }
}

vector<string> getNeighbors(string word, unordered_set<string>& wordSet) {
    vector<string> neighbors;
    
    for (int i = 0; i < word.length(); i++) {
        for (char c = 'a'; c <= 'z'; c++) {
            if (c == word[i]) continue;
            
            string newWord = word;
            newWord[i] = c;
            
            if (wordSet.find(newWord) != wordSet.end()) {
                neighbors.push_back(newWord);
            }
        }
    }
    
    return neighbors;
}

void dfs(string word, string end,
         unordered_map<string, vector<string>>& neighbors,
         unordered_map<string, int>& distance,
         vector<string>& path, vector<vector<string>>& result) {
    if (word == end) {
        result.push_back(path);
        return;
    }
    
    for (string& neighbor : neighbors[word]) {
        if (distance[neighbor] == distance[word] + 1) {
            path.push_back(neighbor);
            dfs(neighbor, end, neighbors, distance, path, result);
            path.pop_back();
        }
    }
}

int main() {
    cout << "Test: Word Ladder II\n";
    cout << "Finds all shortest paths between words\n";
    cout << "Uses BFS for distance + DFS for paths\n";
    
    return 0;
}
