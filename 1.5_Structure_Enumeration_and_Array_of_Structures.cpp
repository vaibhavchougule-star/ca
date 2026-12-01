/*
Program 1.5: Structure, Enumeration and Array of Structures
Problem Statement: Store employee details in an array of structures, calculate total salary and use an enumeration.
*/

#include <iostream>
#include <string>
using namespace std;

enum Department { HR, IT, SALES };      // named constants: HR = 0, IT = 1, SALES = 2

struct Employee {                        // members of a struct are public by default
    string name;
    Department dept;
    int salary;
};

int main() {
    Employee e[3] = {{"Meera", HR, 45000},     // array of structures
                     {"Karan", IT, 52000},
                     {"Isha", SALES, 39000}};
    int total = 0;
    for (int i = 0; i < 3; i++) {
        cout << e[i].name << " " << e[i].dept << " " << e[i].salary << endl;   // dept prints as number
        total = total + e[i].salary;
    }
    cout << "Total salary = " << total << endl;
    return 0;
}

/*
VIVA QUESTIONS (related to this program)

Q1. What is the difference between a structure and a class?
Ans: Only the default access: struct members are public, class members are private.

Q2. Why does the output show 0, 1, 2 instead of HR, IT, SALES?
Ans: An enum stores integers. By default values start from 0, so HR = 0, IT = 1, SALES = 2, and cout prints the number.

Q3. How do you access a member of an array of structures?
Ans: Use the index and dot operator, like e[i].salary.

Q4. What is the advantage of an enumeration?
Ans: It gives readable names to related constants and makes the code clearer and less error-prone than plain numbers.
*/
