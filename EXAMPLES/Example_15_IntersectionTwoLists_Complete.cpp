// ============================================================
// EXAMPLE 15: Intersection of Two Linked Lists - Complete Walkthrough
// ============================================================
// Problem: Find intersection point of two linked lists

#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

/*
PROBLEM:
Two linked lists that may intersect
Find the node where they intersect, if any

Example:
  List1: 4 → 1 → 8 → 4 → 5
  List2:      5 → 0 → 1 → 8 → 4 → 5
  
  They intersect at node with value 8

APPROACH (Two Pointers):
1. Set ptr1 to head1, ptr2 to head2
2. Move both one step at a time
3. When one reaches end, wrap to other list's head
4. If they meet, that's intersection point
5. If both reach null together, no intersection

WHY THIS WORKS:
- If lists intersect, pointers will eventually meet
- Skipping different lengths by swapping ends
- Time: O(m+n), Space: O(1)

EXAMPLE TRACE:
  List1: 4 → 1 → 8 → 4 → 5
  List2:      5 → 0 → 1 → 8 → 4 → 5
  
  ptr1 = 4, ptr2 = 5
  ptr1 = 1, ptr2 = 0
  ptr1 = 8, ptr2 = 1
  ptr1 = 4, ptr2 = 8
  ptr1 = 5, ptr2 = 4
  ptr1 = null → go to List2, ptr2 = 5
  ptr1 = 5, ptr2 = null → go to List1
  ptr1 = 0, ptr2 = 4
  ptr1 = 1, ptr2 = 5
  ptr1 = 8, ptr2 = null → go to List1
  ptr1 = 4, ptr2 = 4 → FOUND!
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
    cout << "EXAMPLE 15: INTERSECTION OF TWO LINKED LISTS\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    cout << "Test 1: Lists intersect at node 8\n";
    cout << "─────────────────────────────────────────────────────\n";
    ListNode* listA = new ListNode(4);
    listA->next = new ListNode(1);
    ListNode* intersection = new ListNode(8);
    listA->next->next = intersection;
    intersection->next = new ListNode(4);
    intersection->next->next = new ListNode(5);
    
    ListNode* listB = new ListNode(5);
    listB->next = new ListNode(0);
    listB->next->next = intersection;
    
    cout << "ListA: 4→1→8→4→5\n";
    cout << "ListB: 5→0→8→4→5\n";
    ListNode* result = getIntersectionNode(listA, listB);
    cout << "Intersection node value: " << result->val << "\n";
    cout << "Expected: 8\n\n";
    
    cout << "Test 2: No intersection\n";
    cout << "─────────────────────────────────────────────────────\n";
    ListNode* a = new ListNode(1);
    ListNode* b = new ListNode(2);
    ListNode* result2 = getIntersectionNode(a, b);
    cout << "Result: " << (result2 ? "Intersection found" : "No intersection") << "\n\n";
    
    return 0;
}
