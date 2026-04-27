// LeetCode Problem 25: Reverse Nodes in k-Group
// Difficulty: HARD
// Time Complexity: O(n) | Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Reverse every k nodes in linked list.

APPROACH:
1. Group nodes in k and reverse each group
2. Connect groups together
*/

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

ListNode* reverseKGroup(ListNode* head, int k) {
    ListNode dummy(0);
    dummy.next = head;
    ListNode* prev = &dummy;
    ListNode* current = head;
    
    while (current) {
        // Check if there are k nodes
        ListNode* kth = prev;
        for (int i = 0; i < k; i++) {
            kth = kth->next;
            if (!kth) return dummy.next;
        }
        
        ListNode* nextGroup = kth->next;
        
        // Reverse k nodes
        ListNode* p = prev->next;
        ListNode* q = nextGroup;
        ListNode* temp;
        
        for (int i = 0; i < k; i++) {
            temp = p->next;
            p->next = q;
            q = p;
            p = temp;
        }
        
        temp = prev->next;
        prev->next = kth;
        prev = temp;
        current = nextGroup;
    }
    
    return dummy.next;
}

int main() {
    cout << "Test: Reverse Nodes in k-Group\n";
    cout << "Reverses every k consecutive nodes\n";
    cout << "Time: O(n), Space: O(1)\n";
    
    return 0;
}
