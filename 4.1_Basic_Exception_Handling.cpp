/*
Program 4.1: Basic Exception Handling (Division by Zero)
Problem Statement: Use try, throw and catch to handle division by zero without crashing the program.
*/

#include <iostream>
using namespace std;

int main() {
    int a = 10, b = 0;
    try {                                  // risky code goes inside try
        if (b == 0)
            throw b;                       // throws an int, control jumps to the matching catch
        cout << "Result = " << a / b << endl;   // skipped because of the throw
    }
    catch (int e) {                        // catches exceptions of type int
        cout << "Error: Division by zero" << endl;
    }
    cout << "Program continues" << endl;   // program does not crash
    return 0;
}

/*
VIVA QUESTIONS (related to this program)

Q1. Explain try, throw and catch.
Ans: try holds code that may fail, throw signals the error with a value, and the catch block whose type matches handles it.

Q2. Why is the division line not executed?
Ans: When throw b runs, control leaves the try block immediately and goes to catch, skipping the rest.

Q3. Why is the handler written as catch (int e)?
Ans: The thrown value b is an int, and a catch block is chosen by matching the type of the thrown value.

Q4. What happens if an exception is thrown but not caught?
Ans: The runtime calls std::terminate(), which calls abort() and the program ends abnormally.
*/
