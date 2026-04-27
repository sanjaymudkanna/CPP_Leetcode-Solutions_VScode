// ============================================================
// EXAMPLE 14: Copy List with Random Pointer - Complete Walkthrough
// ============================================================
// Problem: Deep copy linked list with random pointers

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
that can point to any node in the list

Example:
  1 → 2 → 3 (original list)
  Random pointers: 1→3, 2→1, 3→2

Need to copy everything including random pointers

APPROACH:
1. Create copy nodes, store mapping (original → copy)
2. Set next pointers using original next pointers
3. Set random pointers using mapping

STEP-BY-STEP TRACE:

Step 1: Create copy nodes with mapping
  map[original_1] = copy_1 (val=1)
  map[original_2] = copy_2 (val=2)
  map[original_3] = copy_3 (val=3)

Step 2: Set next pointers
  copy_1.next = map[original_1.next] = map[original_2] = copy_2
  copy_2.next = map[original_2.next] = map[original_3] = copy_3
  copy_3.next = null

Step 3: Set random pointers
  copy_1.random = map[original_1.random] = map[original_3] = copy_3
  copy_2.random = map[original_2.random] = map[original_1] = copy_1
  copy_3.random = map[original_3.random] = map[original_2] = copy_2

Result: Complete deep copy with all pointers correct

TIME COMPLEXITY: O(n) - scan list twice
SPACE COMPLEXITY: O(n) - hash map stores all nodes
*/

Node* copyRandomList(Node* head) {
    if (!head) return nullptr;
    
    unordered_map<Node*, Node*> map;
    
    // First pass: create all nodes and store mapping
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

void printListWithRandom(Node* head) {
    while (head) {
        int random_val = head->random ? head->random->val : -1;
        cout << "Node(" << head->val << ", random→" << random_val << ") ";
        head = head->next;
    }
    cout << "\n";
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "EXAMPLE 14: COPY LIST WITH RANDOM POINTER\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: List with random pointers\n";
    cout << "─────────────────────────────────────────────────────\n";
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->random = head->next->next;        // 1 → 3
    head->next->random = head;               // 2 → 1
    head->next->next->random = head->next;   // 3 → 2
    
    cout << "Original:\n";
    printListWithRandom(head);
    
    Node* copy = copyRandomList(head);
    cout << "Copy:\n";
    printListWithRandom(copy);
    cout << "Explanation: Deep copy includes all random pointers\n\n";
    
    // Test Case 2
    cout << "Test 2: Null head\n";
    cout << "─────────────────────────────────────────────────────\n";
    Node* head2 = nullptr;
    Node* copy2 = copyRandomList(head2);
    cout << "Result: nullptr\n\n";
    
    // Test Case 3
    cout << "Test 3: Single node pointing to itself\n";
    cout << "─────────────────────────────────────────────────────\n";
    Node* head3 = new Node(7);
    head3->random = head3;  // Points to itself
    Node* copy3 = copyRandomList(head3);
    cout << "Node points to itself: " << (copy3->random == copy3 ? "YES" : "NO") << "\n";
    cout << "Explanation: Self-reference preserved in copy\n\n";
    
    return 0;
}
