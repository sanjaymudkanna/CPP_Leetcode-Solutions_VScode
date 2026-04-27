// LeetCode Problem 232: Implement Queue using Stacks - EASY
// Time Complexity: O(1) amortized | Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Implement queue using only stacks

APPROACH (Two Stacks):
1. inbox: for push operations
2. outbox: for pop/peek operations
3. Move from inbox to outbox when needed

EXAMPLE TRACE:
  push(1): inbox=[1]
  push(2): inbox=[1,2]
  push(3): inbox=[1,2,3]
  pop(): outbox gets reversed, return 1
  pop(): return 2

TIME COMPLEXITY: O(1) amortized
SPACE COMPLEXITY: O(n)
*/

class MyQueue {
private:
    stack<int> inbox;
    stack<int> outbox;
    
    void shift() {
        if (outbox.empty()) {
            while (!inbox.empty()) {
                outbox.push(inbox.top());
                inbox.pop();
            }
        }
    }
    
public:
    void push(int x) {
        inbox.push(x);
    }
    
    int pop() {
        shift();
        int val = outbox.top();
        outbox.pop();
        return val;
    }
    
    int peek() {
        shift();
        return outbox.top();
    }
    
    bool empty() {
        return inbox.empty() && outbox.empty();
    }
};

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 232: Implement Queue - EASY\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: Queue operations\n";
    cout << "─────────────────────────────────────────────────────\n";
    MyQueue* q = new MyQueue();
    
    cout << "push(1)\n";
    q->push(1);
    
    cout << "push(2)\n";
    q->push(2);
    
    cout << "pop(): " << q->pop() << " (expected: 1)\n";
    
    cout << "push(3)\n";
    q->push(3);
    
    cout << "peek(): " << q->peek() << " (expected: 2)\n";
    cout << "pop(): " << q->pop() << " (expected: 2)\n";
    cout << "empty(): " << (q->empty() ? "true" : "false") << "\n\n";
    
    return 0;
}
