/*
Program 4.4: File Modes, Append and End-of-File Detection
Problem Statement: Append data to an existing file using ios::app and read it line by line until the end of file.
*/

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream fout("notes.txt");               // creates the file (old content erased)
    fout << "First line" << endl;
    fout.close();

    fout.open("notes.txt", ios::app);         // reopen in append mode: new data goes at the end
    fout << "Appended line" << endl;
    fout.close();

    ifstream fin("notes.txt");
    string line;
    while (getline(fin, line))                // stops at end of file
        cout << line << endl;
    fin.close();
    return 0;
}

/*
VIVA QUESTIONS (related to this program)

Q1. What is the difference between ios::out and ios::app?
Ans: ios::out erases existing content; ios::app keeps it and always writes at the end.

Q2. Name other file modes.
Ans: ios::in (read), ios::ate (go to end on opening), ios::trunc (delete old content) and ios::binary. Modes can be combined with |.

Q3. How does the program detect the end of file?
Ans: getline(fin, line) returns false at end of file, so the while loop ends. This is safer than while(!fin.eof()).

Q4. Why can the same object fout be reused with fout.open()?
Ans: After close() the stream object is free, so open() can attach it to a file again with a different mode.
*/
