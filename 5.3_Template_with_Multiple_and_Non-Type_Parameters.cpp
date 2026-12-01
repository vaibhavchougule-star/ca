/*
Program 5.3: Template with Multiple and Non-Type Parameters
Problem Statement: Create a Pair class with two type parameters and an array class with a non-type size parameter.
*/

#include <iostream>
#include <string>
using namespace std;

template <class T1, class T2>      // two type parameters, they can be different types
class Pair {
    T1 a;
    T2 b;
public:
    Pair(T1 x, T2 y) {
        a = x;
        b = y;
    }
    void show() {
        cout << a << " " << b << endl;
    }
};

template <class T, int SIZE>       // SIZE is a non-type parameter: a constant value, not a type
class MyArray {
public:
    T data[SIZE];
    void show() {
        for (int i = 0; i < SIZE; i++)
            cout << data[i] << " ";
        cout << endl;
    }
};

int main() {
    Pair<int, string> p(101, "Asha");     // T1 = int, T2 = string
    p.show();
    MyArray<int, 3> a = {{10, 20, 30}};   // T = int, SIZE = 3, values given in braces
    a.show();
    return 0;
}

/*
VIVA QUESTIONS (related to this program)

Q1. How can a template have more than one parameter?
Ans: Separate them with commas: template <class T1, class T2>. Pair<int, string> stores an int and a string.

Q2. What is a non-type template parameter?
Ans: A constant value (like int SIZE) used instead of a type. It must be known at compile time.

Q3. Can we write MyArray<int, n> where n is a normal variable?
Ans: No. The non-type argument must be a compile-time constant, such as MyArray<int, 3>.

Q4. What does MyArray<int, 3> create?
Ans: A class whose data member is int data[3], so the array size is fixed when the class is instantiated.
*/
