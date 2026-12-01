/*
Program 1.1: Class and Objects (Student Record)
Problem Statement: Declare a class with private data members and public member functions, create objects and display their data.
*/

#include <iostream>
#include <string>
using namespace std;

class Student {
    int rollNo;      // no specifier written, so these are private by default in a class
    string name;
    float marks;
public:
    void setData(int r, string n, float m) {   // setter: stores values in the private members
        rollNo = r;
        name = n;
        marks = m;
    }
    void display() {
        cout << rollNo << " " << name << " " << marks << endl;
    }
};

int main() {
    Student s1, s2;               // two objects, each has its own copy of rollNo, name, marks
    s1.setData(1, "Asha", 82.5);
    s2.setData(2, "Ravi", 74);
    s1.display();
    s2.display();
    return 0;
}

/*
VIVA QUESTIONS (related to this program)

Q1. What is the difference between a class and an object?
Ans: A class is a blueprint (Student). An object (s1, s2) is an instance of it that occupies memory and holds actual values.

Q2. Why are rollNo, name and marks private even though no keyword is written?
Ans: In a class the default access is private (in a struct it is public). This hides the data from outside.

Q3. What happens if main() writes s1.rollNo = 5; ?
Ans: Compile-time error, because rollNo is private. It can only be changed through a public function like setData().

Q4. Do s1 and s2 share data members?
Ans: No. Each object has its own copy of the data members, but all objects share the same member functions.
*/
