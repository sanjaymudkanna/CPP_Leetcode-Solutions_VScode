// LeetCode Problem 138: Copy List with Random Pointer - MEDIUM
// Time Complexity: O(n) | Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int val;
    Node* next;
    Node* random;
    Node(int x) : val(x), next(nullptr), random(nullptr) {}
};

/*
PROBLEM:
Deep copy a linked list where each node has a random pointer
Random pointer can point to any node in the list

APPROACH:
1. Create mapping: original node → copy node
2. Set next pointers using mapping
3. Set random pointers using mapping

EXAMPLE TRACE: 1→2→3 with random pointers
  1.random→3, 2.random→1, 3.random→2
  
  Step 1: Create copies and map
    map[1_orig] = 1_copy
    map[2_orig] = 2_copy
    map[3_orig] = 3_copy
  
  Step 2: Set next and random
    1_copy.next = map[1_orig.next] = 2_copy
    1_copy.random = map[1_orig.random] = 3_copy
    ... similar for others
  
  Result: Deep copy with all pointers correct

TIME COMPLEXITY: O(n) - two passes through list
SPACE COMPLEXITY: O(n) - hash map
*/

Node* copyRandomList(Node* head) {
    if (!head) return nullptr;
    
    unordered_map<Node*, Node*> map;
    
    // First pass: create all copy nodes
    Node* current = head;
    while (current) {
        map[current] = new Node(current->val);
        current = current->next;
    }
    
    // Second pass: set next and random pointers
    current = head;
    while (current) {
        if (current->next) {
            map[current]->next = map[current->next];
        }
        if (current->random) {
            map[current]->random = map[current->random];
        }
        current = current->next;
    }
    
    return map[head];
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 138: Copy List with Random Pointer - MEDIUM\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: List with random pointers\n";
    cout << "─────────────────────────────────────────────────────\n";
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->random = head->next->next;
    head->next->random = head;
    head->next->next->random = head->next;
    
    cout << "Original: 1→2→3\n";
    cout << "Random pointers: 1→3, 2→1, 3→2\n";
    
    Node* copy = copyRandomList(head);
    cout << "Copied successfully\n";
    cout << "Copy value at head: " << copy->val << "\n";
    cout << "Copy's first random: " << copy->random->val << "\n\n";
    
    // Test Case 2
    cout << "Test 2: Single node\n";
    cout << "─────────────────────────────────────────────────────\n";
    Node* single = new Node(1);
    single->random = single;
    Node* copySingle = copyRandomList(single);
    cout << "Self-referencing preserved: " << (copySingle->random == copySingle ? "YES" : "NO") << "\n\n";
    
    // Test Case 3
    cout << "Test 3: Null list\n";
    cout << "─────────────────────────────────────────────────────\n";
    Node* null_head = nullptr;
    Node* copyNull = copyRandomList(null_head);
    cout << "Result: " << (copyNull == nullptr ? "null" : "node") << "\n\n";
    
    return 0;
}
