// ============================================================
// EXAMPLE SOLUTION 2: Reverse Linked List - Complete Walkthrough
// ============================================================
// Problem: Reverse a linked list

#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

// ============================================================
// APPROACH EXPLANATION:
// ============================================================
/*
PROBLEM STATEMENT:
  Input:  1 → 2 → 3 → 4 → 5 → null
  Output: 5 → 4 → 3 → 2 → 1 → null

THREE POINTERS METHOD:
  - prev: Points to previously processed node
  - current: Points to node being processed
  - next: Temporarily saves next node before overwriting link

STEP-BY-STEP TRACE:
  
  Initial: prev = null, current = 1
  ┌─────────────────────────────────────┐
  │ 1 → 2 → 3 → 4 → 5 → null           │
  
  Iteration 1:
  - next = 2 (save next)
  - 1->next = null (reverse link)
  - prev = 1
  - current = 2
  Result: null ← 1   2 → 3 → 4 → 5
  
  Iteration 2:
  - next = 3
  - 2->next = 1 (reverse)
  - prev = 2
  - current = 3
  Result: null ← 1 ← 2   3 → 4 → 5
  
  Iteration 3:
  - next = 4
  - 3->next = 2 (reverse)
  - prev = 3
  - current = 4
  Result: null ← 1 ← 2 ← 3   4 → 5
  
  ... continue until current = null
  
  Final: 5 → 4 → 3 → 2 → 1 → null

TIME COMPLEXITY: O(n) - visit each node once
SPACE COMPLEXITY: O(1) - only use pointers
*/

ListNode* reverseList(ListNode* head) {
    ListNode* prev = nullptr;    // Start with no previous node
    ListNode* current = head;    // Start at head
    
    while (current) {
        ListNode* next = current->next;  // Save next node
        current->next = prev;            // Reverse the link
        prev = current;                  // Move prev forward
        current = next;                  // Move current forward
    }
    
    return prev;  // New head
}

// Helper function to create linked list from array
ListNode* createList(vector<int>& arr) {
    if (arr.empty()) return nullptr;
    ListNode* head = new ListNode(arr[0]);
    ListNode* current = head;
    for (int i = 1; i < arr.size(); i++) {
        current->next = new ListNode(arr[i]);
        current = current->next;
    }
    return head;
}

// Helper function to print linked list
void printList(ListNode* head, string label = "") {
    if (!label.empty()) cout << label;
    while (head) {
        cout << head->val;
        head = head->next;
        if (head) cout << " → ";
    }
    cout << "\n";
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "EXAMPLE 2: REVERSE LINKED LIST - Complete Solution\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // EXAMPLE 1: [1,2,3,4,5]
    cout << "EXAMPLE 1:\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> arr1 = {1, 2, 3, 4, 5};
    ListNode* head1 = createList(arr1);
    
    cout << "Input:  ";
    printList(head1);
    
    head1 = reverseList(head1);
    cout << "Output: ";
    printList(head1);
    cout << "Explanation: Links reversed in place\n\n";
    
    // EXAMPLE 2: [1,2]
    cout << "EXAMPLE 2:\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> arr2 = {1, 2};
    ListNode* head2 = createList(arr2);
    
    cout << "Input:  ";
    printList(head2);
    
    head2 = reverseList(head2);
    cout << "Output: ";
    printList(head2);
    cout << "Explanation: Simple two-node reversal\n\n";
    
    // EXAMPLE 3: [1]
    cout << "EXAMPLE 3:\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> arr3 = {1};
    ListNode* head3 = createList(arr3);
    
    cout << "Input:  ";
    printList(head3);
    
    head3 = reverseList(head3);
    cout << "Output: ";
    printList(head3);
    cout << "Explanation: Single node (no change)\n\n";
    
    return 0;
}
