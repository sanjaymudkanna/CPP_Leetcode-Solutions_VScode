// ============================================================
// EXAMPLE 16: Palindrome Linked List - Complete Walkthrough
// ============================================================
// Problem: Check if linked list is palindrome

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

Example:
  1 → 2 → 2 → 1 → YES (palindrome)
  1 → 2 → 3 → NO (not palindrome)

APPROACH (Two Pointers + Reversal):
1. Find middle of list using slow/fast pointers
2. Reverse second half
3. Compare first half with reversed second half
4. Restore list (optional)

STEP-BY-STEP TRACE: 1→2→2→1

Step 1: Find middle
  slow moves 1 step, fast moves 2 steps
  End: slow = 2 (middle), fast = null
  Middle found!

Step 2: Reverse second half starting after middle
  Original: 1→2→2→1
  Reverse from second 2 onwards: 1→2→1→2

Step 3: Compare first and second halves
  Compare 1 with 1 ✓
  Compare 2 with 2 ✓
  All match → Palindrome!

TIME COMPLEXITY: O(n)
SPACE COMPLEXITY: O(1)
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

void printList(ListNode* head) {
    while (head) {
        cout << head->val;
        head = head->next;
        if (head) cout << "→";
    }
    cout << "\n";
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "EXAMPLE 16: PALINDROME LINKED LIST\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    cout << "Test 1: Even-length palindrome\n";
    cout << "─────────────────────────────────────────────────────\n";
    ListNode* head1 = new ListNode(1);
    head1->next = new ListNode(2);
    head1->next->next = new ListNode(2);
    head1->next->next->next = new ListNode(1);
    
    cout << "List: ";
    printList(head1);
    cout << "Result: " << (isPalindrome(head1) ? "Palindrome" : "Not Palindrome") << "\n\n";
    
    cout << "Test 2: Odd-length palindrome\n";
    cout << "─────────────────────────────────────────────────────\n";
    ListNode* head2 = new ListNode(1);
    head2->next = new ListNode(2);
    head2->next->next = new ListNode(3);
    head2->next->next->next = new ListNode(2);
    head2->next->next->next->next = new ListNode(1);
    
    cout << "List: ";
    printList(head2);
    cout << "Result: " << (isPalindrome(head2) ? "Palindrome" : "Not Palindrome") << "\n\n";
    
    cout << "Test 3: Not palindrome\n";
    cout << "─────────────────────────────────────────────────────\n";
    ListNode* head3 = new ListNode(1);
    head3->next = new ListNode(2);
    head3->next->next = new ListNode(3);
    
    cout << "List: ";
    printList(head3);
    cout << "Result: " << (isPalindrome(head3) ? "Palindrome" : "Not Palindrome") << "\n\n";
    
    return 0;
}
