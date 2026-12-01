/*
Program 1.3: Static Data Member and Static Member Function
Problem Statement: Count the number of objects created using a static data member shared by all objects.
*/

#include <iostream>
using namespace std;

class Counter {
    static int count;          // one copy shared by all objects (not stored inside each object)
public:
    Counter() {
        count++;               // every object creation increases the shared counter
    }
    static int getCount() {    // static function: can use only static members
        return count;
    }
};

int Counter::count = 0;        // static member must be defined (and initialised) outside the class

int main() {
    Counter c1, c2, c3;
    cout << "Objects created = " << Counter::getCount() << endl;   // called with class name, no object
    return 0;
}

/*
VIVA QUESTIONS (related to this program)

Q1. What is a static data member?
Ans: A member shared by all objects of the class. Only one copy exists no matter how many objects are created.

Q2. Why is 'int Counter::count = 0;' written outside the class?
Ans: Inside the class a static member is only declared. It must be defined and initialised once outside the class.

Q3. Why is the output 3?
Ans: The constructor runs for c1, c2 and c3, and each run increments the same shared count.

Q4. How is getCount() called without an object? Can it use non-static members?
Ans: Using the class name: Counter::getCount(). It cannot use non-static members because it has no this pointer.
*/
