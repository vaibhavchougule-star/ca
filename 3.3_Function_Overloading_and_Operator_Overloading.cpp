/*
Program 3.3: Function Overloading and Operator Overloading
Problem Statement: Overload the area() function and overload the + operator to add two complex numbers.
*/

#include <iostream>
using namespace std;

int area(int side) {                    // version 1: one parameter (square)
    return side * side;
}
int area(int length, int width) {       // version 2: two parameters (rectangle)
    return length * width;
}

class Complex {
    int real, imag;
public:
    Complex(int r = 0, int i = 0) {     // default arguments also make this a default constructor
        real = r;
        imag = i;
    }
    Complex operator+(Complex c) {      // c1 + c2 is treated as c1.operator+(c2)
        return Complex(real + c.real, imag + c.imag);
    }
    void show() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    cout << "Square area = " << area(5) << endl;        // compiler picks version 1 (one argument)
    cout << "Rectangle area = " << area(4, 6) << endl;  // compiler picks version 2 (two arguments)
    Complex c1(3, 4), c2(1, 2);
    Complex c3 = c1 + c2;
    c3.show();
    return 0;
}

/*
VIVA QUESTIONS (related to this program)

Q1. What is function overloading? How does the compiler choose a version?
Ans: Same function name with different parameter lists in the same scope. It is resolved at compile time by the number and types of arguments.

Q2. What is operator overloading? What does c1 + c2 become?
Ans: Giving an operator a new meaning for user-defined types. c1 + c2 is treated as c1.operator+(c2).

Q3. Which operators cannot be overloaded?
Ans: Scope resolution (::), member access (.), pointer-to-member (.*), conditional (?:) and sizeof.

Q4. Why does Complex(int r = 0, int i = 0) work for objects with 0, 1 or 2 values?
Ans: Default arguments are used for missing values, so the one constructor serves as default and parameterized.
*/
