// LeetCode Problem 21: Merge Two Sorted Lists
// Difficulty: EASY
// Time Complexity: O(n + m) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Merge two sorted linked lists into one sorted list.

APPROACH:
Use two pointers to compare nodes.
Link smaller node to result and move pointer.
Attach remaining nodes at end.
*/

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
    ListNode dummy(0);
    ListNode* current = &dummy;
    
    while (list1 && list2) {
        if (list1->val <= list2->val) {
            current->next = list1;
            list1 = list1->next;
        } else {
            current->next = list2;
            list2 = list2->next;
        }
        current = current->next;
    }
    
    // Attach remaining nodes
    current->next = list1 ? list1 : list2;
    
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
    ListNode* l1 = new ListNode(1);
    l1->next = new ListNode(2);
    l1->next->next = new ListNode(4);
    
    ListNode* l2 = new ListNode(1);
    l2->next = new ListNode(3);
    l2->next->next = new ListNode(4);
    
    cout << "Test 1: list1 = [1,2,4], list2 = [1,3,4]\n";
    cout << "Output: ";
    ListNode* merged = mergeTwoLists(l1, l2);
    printList(merged);
    cout << "Expected: 1 1 2 3 4 4\n";
    
    return 0;
}
