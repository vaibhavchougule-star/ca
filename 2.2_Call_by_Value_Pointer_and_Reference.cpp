/*
Program 2.2: Call by Value, Pointer and Reference
Problem Statement: Compare three ways of passing arguments by writing three versions of a swap function.
*/

#include <iostream>
using namespace std;

void swapValue(int a, int b) {        // a and b are copies, so originals are not affected
    int t = a; a = b; b = t;
}

void swapPointer(int *a, int *b) {    // receives addresses, changes values at those addresses
    int t = *a; *a = *b; *b = t;
}

void swapReference(int &a, int &b) {  // a and b are aliases (other names) of x and y
    int t = a; a = b; b = t;
}

int main() {
    int x = 10, y = 20;
    swapValue(x, y);
    cout << "By value: " << x << " " << y << endl;        // 10 20 (no change)
    swapPointer(&x, &y);                                    // & gives the address of x and y
    cout << "By pointer: " << x << " " << y << endl;      // 20 10 (swapped)
    swapReference(x, y);                                    // swapped back
    cout << "By reference: " << x << " " << y << endl;    // 10 20
    return 0;
}

/*
VIVA QUESTIONS (related to this program)

Q1. Why did call by value not swap x and y?
Ans: Only copies of x and y were passed, so the swap happened on the copies and the originals stayed 10 and 20.

Q2. How does call by pointer change the original variables?
Ans: The addresses (&x, &y) are passed, and the function changes the values at those addresses using *a and *b.

Q3. What is a reference? How does it differ from a pointer?
Ans: A reference is an alias for an existing variable. It must be initialised, cannot be null or reseated, and needs no * to use.

Q4. Why does the last output show 10 20 again?
Ans: After the pointer swap x=20, y=10. swapReference swaps them back to 10 and 20.
*/
