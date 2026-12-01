/*
Program 5.2: Generic Stack using Class Template
Problem Statement: Create a class template Stack that works for int and string data with overflow and underflow checks.
*/

#include <iostream>
#include <string>
using namespace std;

template <class T>
class Stack {
    T arr[2];                      // capacity of only 2 elements
    int top = -1;                  // -1 means the stack is empty
public:
    void push(T x) {
        if (top == 1)              // last valid index is 1, so stack is full
            cout << "Stack overflow" << endl;
        else
            arr[++top] = x;        // increase top first, then store
    }
    void pop() {
        if (top == -1)             // nothing to remove
            cout << "Stack underflow" << endl;
        else
            cout << "Popped: " << arr[top--] << endl;   // use element, then decrease top
    }
};

int main() {
    Stack<int> s1;                 // class templates need the type written explicitly
    s1.push(10);
    s1.push(20);
    s1.push(30);                   // overflow
    s1.pop();
    Stack<string> s2;
    s2.push("Hello");
    s2.pop();
    s2.pop();                      // underflow
    return 0;
}

/*
VIVA QUESTIONS (related to this program)

Q1. What is the difference between a function template and a class template?
Ans: A function template deduces its type from arguments. A class template needs the type written explicitly, like Stack<int>.

Q2. When do overflow and underflow occur in this stack?
Ans: Overflow: pushing when top == 1 (full, capacity 2). Underflow: popping when top == -1 (empty).

Q3. What is the principle of a stack? Which element did the first pop return?
Ans: LIFO (Last In First Out). The first pop returned 20 because it was pushed last (30 was rejected).

Q4. What does arr[++top] = x; do differently from arr[top--]?
Ans: ++top increases top first and then stores at the new index. top-- uses the current index and then decreases top.
*/
