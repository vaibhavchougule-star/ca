/*
Program 5.4: STL Vector, Iterators and Algorithms
Problem Statement: Use vector, iterators, sort, find, max_element and accumulate.
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

int main() {
    vector<int> v = {40, 10, 30, 20};
    sort(v.begin(), v.end());                      // ascending order; begin()..end() is the range
    vector<int>::iterator it;                      // iterator works like a pointer into the vector
    for (it = v.begin(); it != v.end(); it++)
        cout << *it << " ";                        // *it gives the element
    cout << endl;

    it = find(v.begin(), v.end(), 30);             // returns iterator to 30, or v.end() if absent
    if (it != v.end())
        cout << "30 found at index " << it - v.begin() << endl;   // subtract begin() to get index

    cout << "Max = " << *max_element(v.begin(), v.end()) << endl;
    cout << "Sum = " << accumulate(v.begin(), v.end(), 0) << endl;   // 0 is the starting sum
    return 0;
}

/*
VIVA QUESTIONS (related to this program)

Q1. What are the three main components of the STL?
Ans: Containers (vector, list, set, map), iterators (pointer-like objects) and algorithms (sort, find, accumulate).

Q2. What are v.begin() and v.end()?
Ans: begin() is an iterator to the first element; end() points one position past the last element.

Q3. What does find() return if the value is not present? How is the index calculated?
Ans: It returns v.end(), so the program checks it != v.end(). Index = it - v.begin().

Q4. What is the third argument 0 in accumulate()?
Ans: The initial value of the sum. The result is 0 + 10 + 20 + 30 + 40 = 100.
*/
