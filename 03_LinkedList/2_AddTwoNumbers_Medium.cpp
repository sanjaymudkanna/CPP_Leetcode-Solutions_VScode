// LeetCode Problem 2: Add Two Numbers
// Difficulty: MEDIUM
// Time Complexity: O(max(m, n)) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Add two numbers represented as linked lists (reversed).
l1 = [2,4,3] represents 342

APPROACH:
Iterate through both lists, add digits with carry.
Create new list for result.
*/

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
    ListNode dummy(0);
    ListNode* current = &dummy;
    int carry = 0;
    
    while (l1 || l2 || carry) {
        int sum = carry;
        
        if (l1) {
            sum += l1->val;
            l1 = l1->next;
        }
        
        if (l2) {
            sum += l2->val;
            l2 = l2->next;
        }
        
        carry = sum / 10;
        current->next = new ListNode(sum % 10);
        current = current->next;
    }
    
    return dummy.next;
}

void printList(ListNode* head) {
    while (head) {
        cout << head->val;
        head = head->next;
        if (head) cout << "->";
    }
    cout << "\n";
}

int main() {
    // Test Case 1
    ListNode* l1 = new ListNode(2);
    l1->next = new ListNode(4);
    l1->next->next = new ListNode(3);
    
    ListNode* l2 = new ListNode(5);
    l2->next = new ListNode(6);
    l2->next->next = new ListNode(4);
    
    cout << "Test 1: l1 = [2,4,3] (342), l2 = [5,6,4] (465)\n";
    cout << "Output: ";
    ListNode* result = addTwoNumbers(l1, l2);
    printList(result);
    cout << "Expected: [7,0,8] (807)\n";
    
    return 0;
}
