// LeetCode Problem 49: Group Anagrams
// Difficulty: MEDIUM
// Time Complexity: O(n * k log k) | Space Complexity: O(n * k)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Group anagrams together from array of strings.

APPROACH:
Sort each string and use as key in hashmap.
Group strings with same sorted form.
*/

vector<vector<string>> groupAnagrams(vector<string>& strs) {
    unordered_map<string, vector<string>> map;
    
    for (string str : strs) {
        string sorted_str = str;
        sort(sorted_str.begin(), sorted_str.end());
        map[sorted_str].push_back(str);
    }
    
    vector<vector<string>> result;
    for (auto& pair : map) {
        result.push_back(pair.second);
    }
    
    return result;
}

int main() {
    // Test Case 1
    vector<string> strs1 = {"eat", "tea", "tan", "ate", "nat", "bat"};
    cout << "Test 1: strs = [\"eat\",\"tea\",\"tan\",\"ate\",\"nat\",\"bat\"]\n";
    cout << "Output: ";
    auto result1 = groupAnagrams(strs1);
    for (auto& group : result1) {
        cout << "[";
        for (int i = 0; i < group.size(); i++) {
            cout << "\"" << group[i] << "\"";
            if (i < group.size() - 1) cout << ",";
        }
        cout << "] ";
    }
    cout << "\nExpected: Groups of anagrams\n";
    
    return 0;
}
