/*
Program 2.4: Pointer to Object and this Pointer
Problem Statement: Access members through a pointer to an object, use the this pointer and create an object dynamically.
*/

#include <iostream>
using namespace std;

class Box {
    int length;
public:
    void setLength(int length) {
        this->length = length;     // this->length is the data member, plain length is the parameter
    }
    void show() {
        cout << "Length = " << length << endl;
    }
};

int main() {
    Box b;
    Box *p = &b;          // pointer to object
    p->setLength(10);     // -> is used with a pointer (same as (*p).setLength(10))
    p->show();
    Box *q = new Box;     // object created dynamically on the heap
    q->setLength(20);
    q->show();
    delete q;             // heap object must be deleted manually
    return 0;
}

/*
VIVA QUESTIONS (related to this program)

Q1. What is the this pointer?
Ans: An implicit pointer in non-static member functions that holds the address of the object that called the function.

Q2. Why is this->length = length; used in setLength()?
Ans: The parameter has the same name as the data member. this-> tells the compiler the left side is the member.

Q3. What is the difference between p->show() and (*p).show()?
Ans: None. The arrow -> is shorthand for dereferencing the pointer and then using the dot operator.

Q4. Why is delete q needed but not delete for b?
Ans: b is a normal object destroyed automatically at the end of main(). q points to a heap object, which must be freed manually.
*/
