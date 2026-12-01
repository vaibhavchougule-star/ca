/*
Program 1.4: Friend Function and Inline Function
Problem Statement: Access private data of two different classes using a friend function, and use an inline function.
*/

#include <iostream>
using namespace std;

class B;                      // forward declaration: A mentions B before B is defined

class A {
    int x = 10;               // private by default
    friend int sum(A, B);     // sum() is allowed to access private members of A
};

class B {
    int y = 20;
    friend int sum(A, B);     // the same function is a friend of B too
};

int sum(A a, B b) {           // normal (non-member) function, yet can read a.x and b.y
    return a.x + b.y;
}

inline int square(int n) {    // compiler may paste this body at the call to save call overhead
    return n * n;
}

int main() {
    A a;
    B b;
    cout << "Sum = " << sum(a, b) << endl;
    cout << "Square = " << square(5) << endl;
    return 0;
}

/*
VIVA QUESTIONS (related to this program)

Q1. What is a friend function?
Ans: A non-member function declared with the friend keyword that can access private and protected members of the class.

Q2. Why is 'class B;' written before class A?
Ans: It is a forward declaration. A uses B in 'friend int sum(A, B);' before B has been defined.

Q3. Is sum() a member of A or B? How do you know?
Ans: No. It is called as sum(a, b) without an object and dot operator. Only the friend declaration gives it access.

Q4. What is an inline function? Any limitation?
Ans: The compiler replaces the call with the function body to avoid call overhead. For large functions or loops it increases code size and the compiler may ignore the request.
*/
