/*
Program 3.2: Multilevel and Multiple Inheritance
Problem Statement: Implement a multilevel hierarchy (Animal, Mammal, Dog) and a multiple inheritance example (Teacher, Researcher, Professor).
*/

#include <iostream>
using namespace std;

// Multilevel inheritance: Animal -> Mammal -> Dog (a chain)
class Animal {
public:
    void eat() { cout << "Animal eats" << endl; }
};
class Mammal : public Animal {
public:
    void walk() { cout << "Mammal walks" << endl; }
};
class Dog : public Mammal {
public:
    void bark() { cout << "Dog barks" << endl; }
};

// Multiple inheritance: Professor has two base classes
class Teacher {
public:
    void teach() { cout << "Teaches" << endl; }
};
class Researcher {
public:
    void research() { cout << "Does research" << endl; }
};
class Professor : public Teacher, public Researcher {};   // gets teach() and research()

int main() {
    Dog d;
    d.eat();       // inherited from Animal (grandparent)
    d.walk();      // inherited from Mammal (parent)
    d.bark();
    Professor p;
    p.teach();
    p.research();
    return 0;
}

/*
VIVA QUESTIONS (related to this program)

Q1. What is multilevel inheritance? Give the example here.
Ans: A chain of inheritance: Animal to Mammal to Dog. Dog can use eat(), walk() and bark().

Q2. What is multiple inheritance?
Ans: A class derived from more than one base class. Professor inherits from both Teacher and Researcher.

Q3. How can Dog call eat() when it is defined in Animal?
Ans: Dog inherits from Mammal, which inherits from Animal, and public members are passed down the chain.

Q4. What is the diamond problem and its solution?
Ans: If two classes inherit the same base and a fourth class inherits both, it gets two copies of the base and calls become ambiguous. Use virtual inheritance: class B : virtual public A.
*/
