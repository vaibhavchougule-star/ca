/*
Program 5.1: Function Templates
Problem Statement: Write generic functions to find the larger of two values and to swap two values of any data type.
*/

#include <iostream>
using namespace std;

template <class T>              // T is a placeholder for any data type
T maxOf(T a, T b) {
    return (a > b) ? a : b;
}

template <class T>
void swapValues(T &a, T &b) {   // references so the original values get swapped
    T t = a;
    a = b;
    b = t;
}

int main() {
    cout << maxOf(10, 25) << endl;      // T becomes int
    cout << maxOf(3.5, 2.1) << endl;    // T becomes double
    int x = 1, y = 2;
    swapValues(x, y);
    cout << x << " " << y << endl;
    char p = 'A', q = 'B';              // same template works for char
    swapValues(p, q);
    cout << p << " " << q << endl;
    return 0;
}

/*
VIVA QUESTIONS (related to this program)

Q1. What is a template and why is it useful?
Ans: A blueprint that lets a function or class work with any data type. The compiler generates the real version when it is used, giving code reuse.

Q2. How does the compiler know what T is in maxOf(10, 25)?
Ans: For function templates the type is deduced from the arguments (int here, double for 3.5 and 2.1).

Q3. What happens if you call maxOf(10, 3.5)?
Ans: Compile error: T is deduced as int and double. Use the same type, or write maxOf<double>(10, 3.5).

Q4. How are templates different from macros and overloading?
Ans: A template is written once and type-checked. A macro is blind text replacement. Overloading needs each version written separately.
*/
