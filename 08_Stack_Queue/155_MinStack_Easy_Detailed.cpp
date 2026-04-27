// LeetCode Problem 155: Min Stack - EASY
// Time Complexity: O(1) for all operations | Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Implement a stack with push, pop, top, and getMin operations
all in O(1) time complexity.

APPROACH:
Use two stacks:
- Main stack: stores all values
- Min stack: stores minimum at each level

When pushing: also push to min stack (or previous min if smaller)
When popping: pop from both stacks
getMin: return top of min stack

EXAMPLE TRACE: Operations: push(-2), push(0), push(-3), pop(), top(), getMin()
  
  push(-2):
    stack: [-2]
    minStack: [-2]
  
  push(0):
    stack: [-2, 0]
    minStack: [-2, -2]  (0 > -2, so keep -2)
  
  push(-3):
    stack: [-2, 0, -3]
    minStack: [-2, -2, -3]  (-3 < -2, so push -3)
  
  pop():
    stack: [-2, 0]
    minStack: [-2, -2]
  
  top():
    return 0
  
  getMin():
    return -2 (top of minStack)

WHY THIS WORKS:
- minStack always has min value at top
- When we pop, we remove from both
- getMin is immediate lookup in O(1)
*/

class MinStack {
private:
    stack<int> st;
    stack<int> minStack;
    
public:
    void push(int val) {
        st.push(val);
        if (minStack.empty() || val <= minStack.top()) {
            minStack.push(val);
        }
    }
    
    void pop() {
        if (st.top() == minStack.top()) {
            minStack.pop();
        }
        st.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return minStack.top();
    }
};

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 155: Min Stack - EASY\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    MinStack* minStack = new MinStack();
    
    // Test sequence 1
    cout << "Test 1: Complete sequence\n";
    cout << "─────────────────────────────────────────────────────\n";
    cout << "Operations: push(-2), push(0), push(-3), pop(), top(), getMin()\n";
    minStack->push(-2);
    cout << "After push(-2): stack = [-2]\n";
    minStack->push(0);
    cout << "After push(0):  stack = [-2, 0]\n";
    minStack->push(-3);
    cout << "After push(-3): stack = [-2, 0, -3]\n";
    cout << "After pop():    stack = [-2, 0]\n";
    minStack->pop();
    cout << "top() = " << minStack->top() << " (Expected: 0)\n";
    cout << "getMin() = " << minStack->getMin() << " (Expected: -2)\n\n";
    
    // Test sequence 2
    cout << "Test 2: Push and getMin\n";
    cout << "─────────────────────────────────────────────────────\n";
    MinStack* stack2 = new MinStack();
    stack2->push(0);
    stack2->push(1);
    stack2->push(0);
    cout << "Pushed: 0, 1, 0\n";
    cout << "getMin() = " << stack2->getMin() << " (Expected: 0)\n";
    cout << "top() = " << stack2->top() << " (Expected: 0)\n";
    stack2->pop();
    cout << "After pop(): getMin() = " << stack2->getMin() << " (Expected: 0)\n";
    stack2->pop();
    cout << "After pop(): getMin() = " << stack2->getMin() << " (Expected: 0)\n\n";
    
    // Test sequence 3
    cout << "Test 3: Mixed operations\n";
    cout << "─────────────────────────────────────────────────────\n";
    MinStack* stack3 = new MinStack();
    cout << "push(2147483646): ";
    stack3->push(2147483646);
    cout << "OK\n";
    cout << "push(2147483646): ";
    stack3->push(2147483646);
    cout << "OK\n";
    cout << "push(2147483647): ";
    stack3->push(2147483647);
    cout << "OK\n";
    cout << "top() = " << stack3->top() << "\n";
    cout << "pop(): ";
    stack3->pop();
    cout << "OK\n";
    cout << "getMin() = " << stack3->getMin() << "\n\n";
    
    return 0;
}
