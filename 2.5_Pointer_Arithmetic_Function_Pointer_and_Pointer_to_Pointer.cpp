/*
Program 2.5: Pointer Arithmetic, Function Pointer and Pointer to Pointer
Problem Statement: Traverse an array using a pointer, call functions through a function pointer and use a double pointer.
*/

#include <iostream>
using namespace std;

int add(int a, int b) { return a + b; }
int multiply(int a, int b) { return a * b; }

int main() {
    int arr[3] = {2, 4, 6};
    int *p = arr;                  // array name is the address of its first element
    for (int i = 0; i < 3; i++)
        cout << *(p + i) << " ";   // p + i moves i elements ahead, * reads the value there
    cout << endl;

    int (*op)(int, int);           // function pointer: points to any function taking two ints and returning int
    op = add;
    cout << "Add = " << op(6, 3) << endl;
    op = multiply;                 // same pointer, now calls a different function
    cout << "Multiply = " << op(6, 3) << endl;

    int **pp = &p;                 // double pointer: stores the address of the pointer p
    cout << "Using double pointer = " << **pp << endl;   // **pp -> *p -> arr[0]
    return 0;
}

/*
VIVA QUESTIONS (related to this program)

Q1. How are arrays and pointers related?
Ans: An array name is the address of its first element, so int *p = arr; points to arr[0] and arr[i] is the same as *(arr + i).

Q2. What does *(p + i) mean?
Ans: p + i moves the pointer i elements ahead (i * sizeof(int) bytes) and * reads the value at that location.

Q3. What is a function pointer and where is it used?
Ans: A pointer that stores the address of a function, like int (*op)(int,int). Used for callbacks and selecting operations at run time.

Q4. What is a double pointer? Why does **pp print 2?
Ans: pp stores the address of p, and p stores the address of arr[0]. **pp follows both pointers to arr[0], which is 2.
*/
