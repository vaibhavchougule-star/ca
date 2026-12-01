/*
Program 4.2: Multiple Catch Blocks, Re-throwing and Standard Exceptions
Problem Statement: Handle different exception types, re-throw an exception from an inner handler and use std::out_of_range.
*/

#include <iostream>
#include <stdexcept>
using namespace std;

void test(int n) {
    try {
        if (n < 0)
            throw n;                                          // throws an int
        if (n > 100)
            throw out_of_range("Number is out of range");     // standard exception object
        cout << "Valid number" << endl;
    }
    catch (int e) {                          // inner handler only handles int
        cout << "Inner catch, re-throwing" << endl;
        throw;                               // throw; with no value re-throws the same exception outward
    }
}

int main() {
    int a[3] = {50, -5, 200};
    for (int i = 0; i < 3; i++) {
        try {
            test(a[i]);
        }
        catch (int e) {                      // outer handler for int
            cout << "Negative number: " << e << endl;
        }
        catch (out_of_range &e) {            // outer handler for out_of_range
            cout << e.what() << endl;        // what() returns the message given while throwing
        }
    }
    return 0;
}

/*
VIVA QUESTIONS (related to this program)

Q1. What does 'throw;' without a value do?
Ans: It re-throws the current exception to the next outer handler. Here -5 goes from the inner catch to the outer catch (int e).

Q2. Why does the out_of_range exception for 200 reach main() without the inner catch handling it?
Ans: The inner catch only matches int. An unmatched exception automatically propagates outward to the caller.

Q3. What is out_of_range and what does what() return?
Ans: A standard exception class from <stdexcept>, derived from std::exception. what() returns the message string passed when it was thrown.

Q4. How should multiple catch blocks be ordered?
Ans: Specific handlers (and derived classes) first, general ones later, and catch(...) last.
*/
