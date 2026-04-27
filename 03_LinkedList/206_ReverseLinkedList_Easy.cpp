// LeetCode Problem 206: Reverse Linked List
// Difficulty: EASY
// Time Complexity: O(n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Reverse a singly linked list.

APPROACH:
Use three pointers: prev, current, next.
Reverse links iteratively.
*/

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

ListNode* reverseList(ListNode* head) {
    ListNode* prev = nullptr;
    ListNode* current = head;
    
    while (current) {
        ListNode* next = current->next;  // Save next node
        current->next = prev;             // Reverse link
        prev = current;                   // Move prev forward
        current = next;                   // Move current forward
    }
    
    return prev;
}

// Helper: Create linked list from array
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

// Helper: Print linked list
void printList(ListNode* head) {
    while (head) {
        cout << head->val << " ";
        head = head->next;
    }
    cout << "\n";
}

int main() {
    // Test Case 1
    vector<int> arr1 = {1, 2, 3, 4, 5};
    ListNode* head1 = createList(arr1);
    cout << "Test 1: head = ";
    printList(head1);
    head1 = reverseList(head1);
    cout << "Output: ";
    printList(head1);
    cout << "Expected: 5 4 3 2 1\n\n";
    
    // Test Case 2
    vector<int> arr2 = {1, 2};
    ListNode* head2 = createList(arr2);
    cout << "Test 2: head = ";
    printList(head2);
    head2 = reverseList(head2);
    cout << "Output: ";
    printList(head2);
    cout << "Expected: 2 1\n";
    
    return 0;
}
