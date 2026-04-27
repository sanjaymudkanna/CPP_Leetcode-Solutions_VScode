// LeetCode Problem 155: Min Stack
// Difficulty: EASY
// Time Complexity: O(1) for all operations | Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Implement stack with push, pop, top, and getMin in O(1).

APPROACH:
Use two stacks: one for values, one for minimums.
Track minimum at each level.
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
    MinStack* obj = new MinStack();
    
    cout << "Test: Min Stack Operations\n";
    obj->push(-2);
    obj->push(0);
    obj->push(-3);
    cout << "After push(-2, 0, -3)\n";
    cout << "getMin() = " << obj->getMin() << " (Expected: -3)\n";
    obj->pop();
    cout << "After pop()\n";
    cout << "top() = " << obj->top() << " (Expected: 0)\n";
    cout << "getMin() = " << obj->getMin() << " (Expected: -2)\n";
    
    return 0;
}
