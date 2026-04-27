// LeetCode Problem 141: Linked List Cycle
// Difficulty: EASY
// Time Complexity: O(n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Detect if linked list has a cycle.

APPROACH:
Floyd's Cycle Detection Algorithm (Tortoise and Hare).
Two pointers at different speeds.
If they meet, cycle exists.
*/

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

bool hasCycle(ListNode* head) {
    if (!head || !head->next) return false;
    
    ListNode* slow = head;
    ListNode* fast = head->next;
    
    while (slow != fast) {
        if (!fast || !fast->next) return false;
        slow = slow->next;
        fast = fast->next->next;
    }
    
    return true;
}

int main() {
    // Test Case 1: Cycle exists
    ListNode* head1 = new ListNode(3);
    head1->next = new ListNode(2);
    head1->next->next = new ListNode(0);
    head1->next->next->next = new ListNode(-4);
    head1->next->next->next->next = head1->next;  // Cycle
    
    cout << "Test 1: Linked list with cycle\n";
    cout << "Output: " << (hasCycle(head1) ? "true" : "false") << "\n";
    cout << "Expected: true\n\n";
    
    // Test Case 2: No cycle
    ListNode* head2 = new ListNode(1);
    head2->next = new ListNode(2);
    
    cout << "Test 2: Linked list without cycle\n";
    cout << "Output: " << (hasCycle(head2) ? "true" : "false") << "\n";
    cout << "Expected: false\n";
    
    return 0;
}
