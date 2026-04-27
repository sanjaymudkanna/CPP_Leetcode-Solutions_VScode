// ============================================================
// EXAMPLE 17: Linked List Cycle Detection - Complete Walkthrough
// ============================================================
// Problem: Detect if linked list has a cycle

#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

/*
PROBLEM:
Detect if linked list contains a cycle

Example:
  1 → 2 → 3 → 4 → 2 (cycle back to 2)
  Result: YES, cycle exists

  1 → 2 → 3 → 4 → null
  Result: NO, no cycle

APPROACH (Floyd's Cycle Detection - Tortoise & Hare):
1. Use two pointers: slow (1 step), fast (2 steps)
2. If fast reaches null, no cycle
3. If slow meets fast, cycle exists

WHY THIS WORKS:
- If cycle exists, fast will lap slow
- Eventually they meet inside cycle
- If no cycle, fast reaches end

EXAMPLE TRACE: 1→2→3→4→2

  slow = 1, fast = 1
  
  Iteration 1:
  slow → 2, fast → 3
  
  Iteration 2:
  slow → 3, fast → 2 (wrapped around)
  
  Iteration 3:
  slow → 4, fast → 4
  Slow == Fast → Cycle detected!

TIME COMPLEXITY: O(n)
SPACE COMPLEXITY: O(1)
*/

bool hasCycle(ListNode* head) {
    if (!head || !head->next) return false;
    
    ListNode* slow = head;
    ListNode* fast = head;
    
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
        
        if (slow == fast) return true;
    }
    
    return false;
}

ListNode* detectCycleStart(ListNode* head) {
    if (!head) return nullptr;
    
    ListNode* slow = head;
    ListNode* fast = head;
    
    // Find meeting point
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) break;
    }
    
    if (!fast || !fast->next) return nullptr;  // No cycle
    
    // Find cycle start
    slow = head;
    while (slow != fast) {
        slow = slow->next;
        fast = fast->next;
    }
    
    return slow;
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "EXAMPLE 17: LINKED LIST CYCLE DETECTION\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    cout << "Test 1: List with cycle\n";
    cout << "─────────────────────────────────────────────────────\n";
    ListNode* head1 = new ListNode(3);
    head1->next = new ListNode(2);
    head1->next->next = new ListNode(0);
    head1->next->next->next = new ListNode(-4);
    head1->next->next->next->next = head1->next;  // Cycle to node 2
    
    cout << "List: 3→2→0→-4→2 (cycle to node 2)\n";
    cout << "Has cycle: " << (hasCycle(head1) ? "YES" : "NO") << "\n";
    cout << "Cycle starts at node: " << detectCycleStart(head1)->val << "\n";
    cout << "Expected: 2\n\n";
    
    cout << "Test 2: List without cycle\n";
    cout << "─────────────────────────────────────────────────────\n";
    ListNode* head2 = new ListNode(1);
    head2->next = new ListNode(2);
    head2->next->next = new ListNode(3);
    head2->next->next->next = nullptr;
    
    cout << "List: 1→2→3→null\n";
    cout << "Has cycle: " << (hasCycle(head2) ? "YES" : "NO") << "\n\n";
    
    cout << "Test 3: Single node pointing to itself\n";
    cout << "─────────────────────────────────────────────────────\n";
    ListNode* head3 = new ListNode(1);
    head3->next = head3;
    
    cout << "List: 1→1 (self-cycle)\n";
    cout << "Has cycle: " << (hasCycle(head3) ? "YES" : "NO") << "\n\n";
    
    return 0;
}
