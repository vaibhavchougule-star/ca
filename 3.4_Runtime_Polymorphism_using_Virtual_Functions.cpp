/*
Program 3.4: Runtime Polymorphism using Virtual Functions
Problem Statement: Use a base class pointer (Vehicle*) to call overridden functions of Car, Truck and Motorbike, and compare with a non-virtual function.
*/

#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual void start() { cout << "Vehicle starts" << endl; }   // virtual: decided at run time
    void type() { cout << "This is a Vehicle" << endl; }         // not virtual: decided at compile time
};

class Car : public Vehicle {
public:
    void start() { cout << "Car starts" << endl; }               // overrides Vehicle::start()
    void type() { cout << "This is a Car" << endl; }             // only hides, does not override
};

class Truck : public Vehicle {
public:
    void start() { cout << "Truck starts" << endl; }
};

class Motorbike : public Vehicle {
public:
    void start() { cout << "Motorbike starts" << endl; }
};

int main() {
    Car c;
    Truck t;
    Motorbike m;
    Vehicle *v;           // base class pointer can hold address of any derived object
    v = &c;
    v->start();           // virtual: calls Car version
    v->type();            // non-virtual: calls Vehicle version (decided by pointer type)
    v = &t;
    v->start();
    v = &m;
    v->start();
    return 0;
}

/*
VIVA QUESTIONS (related to this program)

Q1. What is a virtual function and run-time polymorphism?
Ans: A base function declared virtual is resolved at run time by the actual object type, not the pointer type. This is run-time polymorphism (late binding).

Q2. Why did v->type() print 'This is a Vehicle' even though v points to a Car?
Ans: type() is not virtual, so the call is bound at compile time using the pointer type Vehicle*.

Q3. What are vtable and vptr?
Ans: The vtable is a per-class table of virtual function addresses. Each object has a hidden vptr pointing to it, which is followed at run time for virtual calls.

Q4. If objects were created with new and deleted through Vehicle*, what would be needed?
Ans: A virtual destructor in Vehicle, so the derived destructor also runs and no resources leak.
*/
