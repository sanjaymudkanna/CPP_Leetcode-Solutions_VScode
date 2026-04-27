// LeetCode Problem 49: Group Anagrams - MEDIUM
// Time Complexity: O(n*k log k) where k = max word length
// Space Complexity: O(n*k)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Group words that are anagrams of each other
Return groups in any order

Input:  ["eat","tea","tan","ate","nat","bat"]
Output: [["bat"],["nat","tan"],["ate","eat","tea"]]

APPROACH:
1. Sort each word alphabetically
2. Use sorted word as key in hash map
3. Group words with same sorted key
4. Return all groups

EXAMPLE TRACE:
  Input: ["eat","tea","tan","ate","nat","bat"]
  
  Word "eat":
    Sort: "aet"
    map["aet"] = ["eat"]
  
  Word "tea":
    Sort: "aet"
    map["aet"] = ["eat", "tea"]
  
  Word "tan":
    Sort: "ant"
    map["ant"] = ["tan"]
  
  Word "ate":
    Sort: "aet"
    map["aet"] = ["eat", "tea", "ate"]
  
  Word "nat":
    Sort: "ant"
    map["ant"] = ["tan", "nat"]
  
  Word "bat":
    Sort: "abt"
    map["abt"] = ["bat"]
  
  Final map:
    "aet" → ["eat", "tea", "ate"]
    "ant" → ["tan", "nat"]
    "abt" → ["bat"]
  
  Output: [["bat"], ["nat", "tan"], ["ate", "eat", "tea"]]

WHY THIS WORKS:
- Anagrams have same characters
- Sorting characters gives unique key
- Same key groups anagrams together
*/

vector<vector<string>> groupAnagrams(vector<string>& strs) {
    unordered_map<string, vector<string>> map;
    
    for (string s : strs) {
        string sorted_s = s;
        sort(sorted_s.begin(), sorted_s.end());
        map[sorted_s].push_back(s);
    }
    
    vector<vector<string>> result;
    for (auto& [key, words] : map) {
        result.push_back(words);
    }
    
    return result;
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 49: Group Anagrams - MEDIUM\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: Standard case\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<string> strs1 = {"eat","tea","tan","ate","nat","bat"};
    cout << "Input: [\"eat\",\"tea\",\"tan\",\"ate\",\"nat\",\"bat\"]\n";
    cout << "Grouping process:\n";
    cout << "  \"eat\" sorted: \"aet\"\n";
    cout << "  \"tea\" sorted: \"aet\" (same as eat)\n";
    cout << "  \"ate\" sorted: \"aet\" (same as eat and tea)\n";
    cout << "  \"tan\" sorted: \"ant\"\n";
    cout << "  \"nat\" sorted: \"ant\" (same as tan)\n";
    cout << "  \"bat\" sorted: \"abt\"\n";
    cout << "Output:\n";
    auto result1 = groupAnagrams(strs1);
    for (auto& group : result1) {
        cout << "  [";
        for (int i = 0; i < group.size(); i++) {
            cout << "\"" << group[i] << "\"";
            if (i < group.size() - 1) cout << ",";
        }
        cout << "]\n";
    }
    cout << "\n";
    
    // Test Case 2
    cout << "Test 2: Single string\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<string> strs2 = {""};
    cout << "Input: [\"\"]\n";
    auto result2 = groupAnagrams(strs2);
    cout << "Output: [[\"\"]]  (single empty string)\n\n";
    
    // Test Case 3
    cout << "Test 3: All anagrams\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<string> strs3 = {"ab","ba","baa","abab","bab"};
    cout << "Input: [\"ab\",\"ba\",\"baa\",\"abab\",\"bab\"]\n";
    cout << "Grouping:\n";
    cout << "  \"ab\" and \"ba\" are anagrams (sorted: \"ab\")\n";
    cout << "  \"baa\" has 'a' twice (sorted: \"aab\")\n";
    cout << "  \"abab\" has 2 a's and 2 b's (sorted: \"aabb\")\n";
    cout << "  \"bab\" has 2 b's and 1 a (sorted: \"abb\")\n";
    auto result3 = groupAnagrams(strs3);
    cout << "Output:\n";
    for (auto& group : result3) {
        cout << "  [";
        for (int i = 0; i < group.size(); i++) {
            cout << "\"" << group[i] << "\"";
            if (i < group.size() - 1) cout << ",";
        }
        cout << "]\n";
    }
    cout << "\n";
    
    return 0;
}
