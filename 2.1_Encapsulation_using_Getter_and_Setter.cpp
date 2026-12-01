/*
Program 2.1: Encapsulation using Getter and Setter (Bank Account)
Problem Statement: Hide account data using private members and allow controlled access through validated public functions.
*/

#include <iostream>
using namespace std;

class BankAccount {
    int balance = 0;               // private: main() cannot touch it directly
public:
    void setBalance(int b) {       // setter with validation
        if (b >= 0)
            balance = b;
        else
            cout << "Invalid amount" << endl;
    }
    int getBalance() {             // getter: read-only access
        return balance;
    }
};

int main() {
    BankAccount acc;
    acc.setBalance(5000);
    cout << "Balance = " << acc.getBalance() << endl;
    acc.setBalance(-100);          // rejected by the check, balance stays 5000
    cout << "Balance = " << acc.getBalance() << endl;
    return 0;
}

/*
VIVA QUESTIONS (related to this program)

Q1. What is encapsulation and how is it achieved here?
Ans: Wrapping data and functions in one unit and restricting direct access. balance is private and accessed only through setBalance() and getBalance().

Q2. What are getters and setters? Why use them?
Ans: A getter returns a private value, a setter changes it. They give controlled access and allow validation of input.

Q3. Why does the second setBalance(-100) not change the balance?
Ans: The if (b >= 0) check fails, so it prints 'Invalid amount' and balance stays 5000.

Q4. What would happen if balance were public?
Ans: Anyone could write acc.balance = -100; and bypass the validation, which breaks data integrity.
*/
