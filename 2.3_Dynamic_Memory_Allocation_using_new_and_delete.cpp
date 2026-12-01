/*
Program 2.3: Dynamic Memory Allocation using new and delete
Problem Statement: Create an array at run time, find the sum of its elements and release the memory.
*/

#include <iostream>
using namespace std;

int main() {
    int n, sum = 0;
    cout << "Enter size: ";
    cin >> n;
    int *arr = new int[n];        // array of n ints created on the heap at run time
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        sum = sum + arr[i];
    }
    cout << "Sum = " << sum << endl;
    delete[] arr;                 // release the array (use delete[] because we used new[])
    return 0;
}

/*
VIVA QUESTIONS (related to this program)

Q1. What do new and delete do?
Ans: new allocates memory from the heap at run time and delete releases it. Use delete[] for memory allocated with new[].

Q2. Why is dynamic allocation used here instead of a normal array?
Ans: The size n is known only at run time. A normal array needs a compile-time constant size.

Q3. What is a memory leak?
Ans: Memory allocated with new that is never released with delete, so it stays unusable until the program ends.

Q4. What is a dangling pointer? How can it be avoided?
Ans: A pointer to memory that has already been freed. Set the pointer to nullptr after delete.
*/
