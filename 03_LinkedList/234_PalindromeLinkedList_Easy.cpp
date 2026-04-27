// LeetCode Problem 234: Palindrome Linked List - EASY
// Time Complexity: O(n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

/*
PROBLEM:
Check if linked list reads same forwards and backwards

APPROACH:
1. Find middle using slow/fast pointers
2. Reverse second half
3. Compare first and second halves

EXAMPLE TRACE: 1→2→2→1
  Find middle: slow=2, fast=null
  Reverse: 1→2→1→2
  Compare: all match → palindrome

TIME COMPLEXITY: O(n)
SPACE COMPLEXITY: O(1) - in-place
*/

ListNode* reverseList(ListNode* head) {
    ListNode* prev = nullptr;
    while (head) {
        ListNode* next = head->next;
        head->next = prev;
        prev = head;
        head = next;
    }
    return prev;
}

bool isPalindrome(ListNode* head) {
    if (!head || !head->next) return true;
    
    // Find middle
    ListNode* slow = head;
    ListNode* fast = head;
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
    }
    
    // Reverse second half
    ListNode* secondHalf = reverseList(slow);
    
    // Compare
    ListNode* ptr1 = head;
    ListNode* ptr2 = secondHalf;
    while (ptr2) {
        if (ptr1->val != ptr2->val) return false;
        ptr1 = ptr1->next;
        ptr2 = ptr2->next;
    }
    
    return true;
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 234: Palindrome Linked List - EASY\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: Even palindrome\n";
    cout << "─────────────────────────────────────────────────────\n";
    ListNode* head1 = new ListNode(1);
    head1->next = new ListNode(2);
    head1->next->next = new ListNode(2);
    head1->next->next->next = new ListNode(1);
    
    cout << "List: 1→2→2→1\n";
    cout << "Result: " << (isPalindrome(head1) ? "Palindrome" : "Not Palindrome") << "\n\n";
    
    // Test Case 2
    cout << "Test 2: Not palindrome\n";
    cout << "─────────────────────────────────────────────────────\n";
    ListNode* head2 = new ListNode(1);
    head2->next = new ListNode(2);
    head2->next->next = new ListNode(3);
    
    cout << "List: 1→2→3\n";
    cout << "Result: " << (isPalindrome(head2) ? "Palindrome" : "Not Palindrome") << "\n\n";
    
    return 0;
}
