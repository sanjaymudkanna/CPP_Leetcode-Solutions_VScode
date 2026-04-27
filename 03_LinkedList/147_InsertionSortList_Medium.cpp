// LeetCode Problem 147: Insertion Sort List
// Difficulty: MEDIUM
// Time Complexity: O(n²) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Sort linked list using insertion sort.

APPROACH:
Create new sorted list by inserting nodes one by one.
*/

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

ListNode* insertionSortList(ListNode* head) {
    ListNode dummy(0);
    ListNode* current = head;
    
    while (current) {
        ListNode* next = current->next;
        
        // Find position to insert current node
        ListNode* pos = &dummy;
        while (pos->next && pos->next->val < current->val) {
            pos = pos->next;
        }
        
        // Insert current node
        current->next = pos->next;
        pos->next = current;
        current = next;
    }
    
    return dummy.next;
}

void printList(ListNode* head) {
    while (head) {
        cout << head->val << " ";
        head = head->next;
    }
    cout << "\n";
}

int main() {
    // Test Case 1
    ListNode* head1 = new ListNode(4);
    head1->next = new ListNode(2);
    head1->next->next = new ListNode(1);
    head1->next->next->next = new ListNode(3);
    
    cout << "Test 1: Input list: ";
    printList(head1);
    cout << "Output: ";
    ListNode* sorted1 = insertionSortList(head1);
    printList(sorted1);
    cout << "Expected: 1 2 3 4\n";
    
    return 0;
}
