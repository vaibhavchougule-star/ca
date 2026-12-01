/*
Program 1.2: Constructors and Destructor
Problem Statement: Demonstrate default, parameterized and copy constructors along with a destructor, and observe the order of calls.
*/

#include <iostream>
using namespace std;

class Rectangle {
    int x;
public:
    Rectangle() {                       // default constructor: no arguments
        x = 0;
        cout << "Default constructor, x = " << x << endl;
    }
    Rectangle(int a) {                  // parameterized constructor: takes a value
        x = a;
        cout << "Parameterized constructor, x = " << x << endl;
    }
    Rectangle(const Rectangle &d) {     // copy constructor: reference avoids infinite copying
        x = d.x;
        cout << "Copy constructor, x = " << x << endl;
    }
    ~Rectangle() {                      // destructor: runs automatically when object dies
        cout << "Destructor, x = " << x << endl;
    }
};

int main() {
    Rectangle d1;          // default constructor
    Rectangle d2(5);       // parameterized constructor
    Rectangle d3 = d2;     // copy constructor (new object created from existing d2)
    return 0;              // destructors run in reverse order: d3, d2, d1
}

/*
VIVA QUESTIONS (related to this program)

Q1. Why does the copy constructor take a reference (const Rectangle &d)?
Ans: If it took the object by value, the copy constructor would have to call itself to copy the argument, causing infinite recursion.

Q2. Which line calls the copy constructor?
Ans: Rectangle d3 = d2; because a new object is created from an existing one. It is also called when passing or returning objects by value.

Q3. In what order are the destructors called? Why is the last output x = 0?
Ans: Reverse order of creation: d3 (x=5), d2 (x=5), then d1 (x=0). d1 was made by the default constructor, which set x = 0.

Q4. Can a constructor have a return type? Can a destructor have parameters?
Ans: No to both. A constructor has the class name and no return type; a destructor is ~ClassName with no parameters and cannot be overloaded.
*/
