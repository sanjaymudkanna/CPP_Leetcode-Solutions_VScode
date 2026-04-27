// LeetCode Problem 2: Add Two Numbers - MEDIUM
// Time Complexity: O(max(m,n)) | Space Complexity: O(max(m,n))

#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

/*
PROBLEM:
Add two numbers represented as linked lists in reverse order

Input:  l1 = [2,4,3], l2 = [5,6,4]
Meaning: 342 + 465 = 807
Output: [7,0,8]
Meaning: 807 represented as [7,0,8]

APPROACH:
1. Traverse both lists simultaneously
2. Add corresponding digits with carry
3. Handle carry to next iteration
4. Continue until both lists exhausted
5. Don't forget final carry if exists

EXAMPLE TRACE: [2,4,3] + [5,6,4]
  
  Numbers represented as:
  l1: 2 → 4 → 3  (represents 342)
  l2: 5 → 6 → 4  (represents 465)
  
  Step 1: Add 2+5=7, no carry
    Result: 7
    carry = 0
  
  Step 2: Add 4+6+0=10, carry 1
    Result: 7 → 0
    carry = 1
  
  Step 3: Add 3+4+1=8, no carry
    Result: 7 → 0 → 8
    carry = 0
  
  Both lists exhausted, carry=0
  Final: [7,0,8]

CARRY HANDLING:
- digit1 + digit2 + carry
- If sum >= 10: digit=sum-10, carry=1
- If sum < 10: digit=sum, carry=0

WHY REVERSE ORDER:
- Easier to handle carry from right to left
- Don't need to reverse final list
- Natural addition from least significant digit
*/

ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
    ListNode* dummy = new ListNode(0);
    ListNode* current = dummy;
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
    
    return dummy->next;
}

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

void printList(ListNode* head) {
    cout << "[";
    while (head) {
        cout << head->val;
        head = head->next;
        if (head) cout << ",";
    }
    cout << "]";
}

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 2: Add Two Numbers - MEDIUM\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: Standard addition with carry\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> l1_vals = {2, 4, 3};
    vector<int> l2_vals = {5, 6, 4};
    ListNode* l1 = createList(l1_vals);
    ListNode* l2 = createList(l2_vals);
    
    cout << "l1 = ";
    printList(l1);
    cout << " (represents 342)\n";
    cout << "l2 = ";
    printList(l2);
    cout << " (represents 465)\n";
    cout << "Addition: 342 + 465 = 807\n";
    
    ListNode* result = addTwoNumbers(l1, l2);
    cout << "Result = ";
    printList(result);
    cout << " (represents 807)\n\n";
    
    // Test Case 2
    cout << "Test 2: Different lengths\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> l1_vals2 = {9, 9, 9, 9, 9, 9, 9};
    vector<int> l2_vals2 = {9, 9, 9, 9};
    ListNode* l1_2 = createList(l1_vals2);
    ListNode* l2_2 = createList(l2_vals2);
    
    cout << "l1 = ";
    printList(l1_2);
    cout << " (represents 9999999)\n";
    cout << "l2 = ";
    printList(l2_2);
    cout << " (represents 9999)\n";
    cout << "Addition: 9999999 + 9999 = 10009998\n";
    
    ListNode* result2 = addTwoNumbers(l1_2, l2_2);
    cout << "Result = ";
    printList(result2);
    cout << " (represents 10009998)\n\n";
    
    // Test Case 3
    cout << "Test 3: Zero values\n";
    cout << "─────────────────────────────────────────────────────\n";
    vector<int> l1_vals3 = {0};
    vector<int> l2_vals3 = {0};
    ListNode* l1_3 = createList(l1_vals3);
    ListNode* l2_3 = createList(l2_vals3);
    
    cout << "l1 = [0]\n";
    cout << "l2 = [0]\n";
    cout << "Result = ";
    ListNode* result3 = addTwoNumbers(l1_3, l2_3);
    printList(result3);
    cout << "\n\n";
    
    return 0;
}
