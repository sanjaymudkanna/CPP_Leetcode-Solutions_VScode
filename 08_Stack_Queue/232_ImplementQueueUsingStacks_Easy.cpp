// LeetCode Problem 232: Implement Queue using Stacks
// Difficulty: EASY
// Time Complexity: O(1) amortized | Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Implement a queue using two stacks.

APPROACH:
Use one stack for push operations.
Use another stack for pop operations.
Transfer elements when pop stack is empty.
*/

class MyQueue {
private:
    stack<int> inStack;   // For push operations
    stack<int> outStack;  // For pop operations
    
public:
    void push(int x) {
        inStack.push(x);
    }
    
    int pop() {
        if (outStack.empty()) {
            // Transfer all from inStack to outStack
            while (!inStack.empty()) {
                outStack.push(inStack.top());
                inStack.pop();
            }
        }
        int val = outStack.top();
        outStack.pop();
        return val;
    }
    
    int peek() {
        if (outStack.empty()) {
            while (!inStack.empty()) {
                outStack.push(inStack.top());
                inStack.pop();
            }
        }
        return outStack.top();
    }
    
    bool empty() {
        return inStack.empty() && outStack.empty();
    }
};

int main() {
    MyQueue* obj = new MyQueue();
    
    cout << "Test 1: Queue operations\n";
    obj->push(1);
    obj->push(2);
    cout << "After push(1), push(2)\n";
    cout << "peek() = " << obj->peek() << " (Expected: 1)\n";
    cout << "pop() = " << obj->pop() << " (Expected: 1)\n";
    cout << "empty() = " << (obj->empty() ? "true" : "false") << " (Expected: false)\n";
    
    return 0;
}
