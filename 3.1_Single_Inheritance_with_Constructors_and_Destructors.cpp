/*
Program 3.1: Single Inheritance with Constructors and Destructors
Problem Statement: Derive Student from Person and observe the order in which constructors and destructors are called.
*/

#include <iostream>
using namespace std;

class Person {                    // base class
public:
    Person() { cout << "Person constructor" << endl; }
    ~Person() { cout << "Person destructor" << endl; }
};

class Student : public Person {   // derived class (public inheritance)
public:
    Student() { cout << "Student constructor" << endl; }   // base constructor runs before this body
    ~Student() { cout << "Student destructor" << endl; }   // base destructor runs after this body
};

int main() {
    Student s;       // output order: Person ctor, Student ctor, Student dtor, Person dtor
    return 0;
}

/*
VIVA QUESTIONS (related to this program)

Q1. In what order are constructors and destructors called in inheritance?
Ans: Constructors: base first, then derived. Destructors: derived first, then base (reverse order).

Q2. Why does the Person constructor run when only Student s is created?
Ans: A derived object contains the base part, so the base default constructor is called automatically first.

Q3. How are arguments passed to a base class constructor if it needs them?
Ans: Through the derived constructor's initializer list, like Student(...) : Person(n, a).

Q4. What is inheritance and its advantage?
Ans: A derived class acquires properties and behaviour of a base class. It gives code reusability and a hierarchical design.
*/
