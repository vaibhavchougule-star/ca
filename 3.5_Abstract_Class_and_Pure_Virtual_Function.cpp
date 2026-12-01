/*
Program 3.5: Abstract Class and Pure Virtual Function
Problem Statement: Create an abstract class Shape and calculate areas of derived shapes through base class pointers.
*/

#include <iostream>
using namespace std;

class Shape {
public:
    virtual float area() = 0;      // pure virtual function: no body, makes Shape abstract
};

class Circle : public Shape {
public:
    float area() { return 3.14 * 3 * 3; }    // must override, radius 3
};

class Rectangle : public Shape {
public:
    float area() { return 4 * 5; }           // must override, 4 x 5
};

int main() {
    Circle c;
    Rectangle r;
    Shape *s;                      // pointer to abstract class is allowed (object is not)
    s = &c;
    cout << "Circle area = " << s->area() << endl;      // Circle version at run time
    s = &r;
    cout << "Rectangle area = " << s->area() << endl;   // Rectangle version at run time
    return 0;
}

/*
VIVA QUESTIONS (related to this program)

Q1. What is a pure virtual function?
Ans: A virtual function with no body in the base class, declared with = 0, like virtual float area() = 0;

Q2. What is an abstract class? Can we create an object of Shape?
Ans: A class with at least one pure virtual function. No, 'Shape x;' is an error, but a Shape pointer can point to derived objects.

Q3. What happens if a derived class does not override the pure virtual function?
Ans: The derived class also becomes abstract and its objects cannot be created.

Q4. How does s->area() give different results for the same pointer?
Ans: area() is virtual, so the version of the object that s points to (Circle or Rectangle) is chosen at run time.
*/
