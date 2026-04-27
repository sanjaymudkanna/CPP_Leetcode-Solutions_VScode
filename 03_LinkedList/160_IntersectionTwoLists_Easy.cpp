// LeetCode Problem 160: Intersection of Two Linked Lists - EASY
// Time Complexity: O(m+n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

/*
PROBLEM:
Find the node where two linked lists intersect

APPROACH (Two Pointers):
1. Set ptr1 to head1, ptr2 to head2
2. Move both one step at a time
3. When one reaches end, reset to other's head
4. If they meet, that's intersection
5. If both reach null, no intersection

WHY THIS WORKS:
- If intersection exists, pointers will meet
- By swapping ends, we skip different lengths
- Time: O(m+n), Space: O(1)

EXAMPLE TRACE:
  List1: 4→1→8→4→5
  List2:      5→0→1→8→4→5
  
  Both pointers traverse full distance m+n
  Eventually meet at node 8
*/

ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {
    if (!headA || !headB) return nullptr;
    
    ListNode* ptrA = headA;
    ListNode* ptrB = headB;
    
    while (ptrA != ptrB) {
        ptrA = ptrA ? ptrA->next : headB;
        ptrB = ptrB ? ptrB->next : headA;
    }
    
    return ptrA;
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 160: Intersection of Two Linked Lists - EASY\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: Lists intersect\n";
    cout << "─────────────────────────────────────────────────────\n";
    ListNode* common = new ListNode(8);
    common->next = new ListNode(4);
    common->next->next = new ListNode(5);
    
    ListNode* headA = new ListNode(4);
    headA->next = new ListNode(1);
    headA->next->next = common;
    
    ListNode* headB = new ListNode(5);
    headB->next = new ListNode(0);
    headB->next->next = new ListNode(1);
    headB->next->next->next = common;
    
    cout << "ListA: 4→1→8→4→5\n";
    cout << "ListB: 5→0→1→8→4→5\n";
    ListNode* result = getIntersectionNode(headA, headB);
    cout << "Intersection node value: " << result->val << "\n";
    cout << "Expected: 8\n\n";
    
    // Test Case 2
    cout << "Test 2: No intersection\n";
    cout << "─────────────────────────────────────────────────────\n";
    ListNode* a = new ListNode(1);
    ListNode* b = new ListNode(2);
    ListNode* result2 = getIntersectionNode(a, b);
    cout << "Result: " << (result2 ? "Intersection found" : "No intersection") << "\n\n";
    
    return 0;
}
