/*
Program 4.3: Writing to and Reading from a Text File
Problem Statement: Store student names and marks in a text file using ofstream and read them back using ifstream.
*/

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream fout("students.txt");       // opens (creates) the file for writing
    fout << "Asha 82" << endl;           // << works on files just like cout
    fout << "Ravi 74" << endl;
    fout.close();                        // close so data is saved properly

    ifstream fin("students.txt");        // opens the file for reading
    string name;
    int marks;
    while (fin >> name >> marks)         // reading fails at end of file, so the loop stops
        cout << name << " " << marks << endl;
    fin.close();
    return 0;
}

/*
VIVA QUESTIONS (related to this program)

Q1. Which classes are used for file handling and in which header?
Ans: ofstream (write), ifstream (read) and fstream (both), all declared in <fstream>.

Q2. How does the while loop stop at the end of file?
Ans: fin >> name >> marks fails when no more data is available, making the condition false.

Q3. What happens if students.txt already exists when ofstream opens it?
Ans: By default its old content is erased (ios::out mode) and it is written fresh.

Q4. Why do we call close()?
Ans: To flush buffered data to the file and release the file resource.
*/
