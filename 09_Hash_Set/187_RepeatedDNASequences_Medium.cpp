// LeetCode Problem 187: Repeated DNA Sequences - MEDIUM
// Time Complexity: O(n) | Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Find all 10-letter DNA sequences that appear more than once

Example:
  "AAAAAAAAAAAAAAA"
  All 10-letter substrings are "AAAAAAAAAA"
  Result: ["AAAAAAAAAA"]

APPROACH (Hash Set with Sliding Window):
1. Use sliding window of size 10
2. Check if sequence already seen
3. If seen, add to result if not already added

TIME COMPLEXITY: O(n) - single pass
SPACE COMPLEXITY: O(n) - hash sets
*/

vector<string> findRepeatedDnaSequences(string s) {
    if (s.size() < 10) return {};
    
    unordered_set<string> seen;
    unordered_set<string> result;
    
    for (int i = 0; i <= (int)s.size() - 10; i++) {
        string sub = s.substr(i, 10);
        
        if (seen.count(sub)) {
            result.insert(sub);
        } else {
            seen.insert(sub);
        }
    }
    
    return vector<string>(result.begin(), result.end());
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 187: Repeated DNA Sequences - MEDIUM\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: Multiple repeating sequences\n";
    cout << "─────────────────────────────────────────────────────\n";
    string s1 = "AAAAACCCCCAAAAACCCCCCAAAAAGGGTTT";
    vector<string> result1 = findRepeatedDnaSequences(s1);
    cout << "String: " << s1 << "\n";
    cout << "10-letter substrings:\n";
    cout << "  [0:10] = AAAAACCCCC\n";
    cout << "  [10:20] = AAAAACCCC\n";
    cout << "  etc.\n";
    cout << "Output count: " << result1.size() << "\n";
    for (string& seq : result1) {
        cout << "  " << seq << "\n";
    }
    cout << "\n";
    
    // Test Case 2
    cout << "Test 2: All same character\n";
    cout << "─────────────────────────────────────────────────────\n";
    string s2 = "AAAAAAAAAAAAA";
    vector<string> result2 = findRepeatedDnaSequences(s2);
    cout << "String: " << s2 << "\n";
    cout << "All 10-letter substrings are AAAAAAAAAA\n";
    cout << "Output: [AAAAAAAAAA]\n";
    cout << "Result count: " << result2.size() << "\n\n";
    
    return 0;
}
