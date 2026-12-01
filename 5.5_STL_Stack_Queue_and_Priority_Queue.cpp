/*
Program 5.5: STL Stack, Queue and Priority Queue
Problem Statement: Demonstrate LIFO, FIFO and priority-based removal of elements using STL adaptors.
*/

#include <iostream>
#include <stack>
#include <queue>
using namespace std;

int main() {
    stack<int> s;
    queue<int> q;
    priority_queue<int> pq;          // max-heap by default: largest element on top
    for (int x : {10, 30, 20}) {     // same data inserted in all three containers
        s.push(x);
        q.push(x);
        pq.push(x);
    }
    cout << "Stack (LIFO): ";
    while (!s.empty()) {
        cout << s.top() << " ";      // top() reads, pop() only removes
        s.pop();
    }
    cout << "\nQueue (FIFO): ";
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
    cout << "\nPriority Queue: ";
    while (!pq.empty()) {
        cout << pq.top() << " ";
        pq.pop();
    }
    cout << endl;
    return 0;
}

/*
VIVA QUESTIONS (related to this program)

Q1. Differentiate stack, queue and priority queue.
Ans: Stack: LIFO (push, pop, top). Queue: FIFO (push, pop, front, back). Priority queue: highest priority (largest by default) leaves first regardless of insertion order.

Q2. Why are the outputs 20 30 10, 10 30 20 and 30 20 10?
Ans: Inserted order is 10, 30, 20. Stack gives reverse order, queue gives the same order, priority queue gives largest to smallest.

Q3. What are container adaptors?
Ans: Stack, queue and priority_queue give restricted interfaces on top of other containers like deque or vector.

Q4. Does pop() return the removed element? How to make a min-heap?
Ans: No, pop() only removes; read with top() or front() first. For a min-heap: priority_queue<int, vector<int>, greater<int>> pq;
*/
