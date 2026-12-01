/*
Program 4.5: Binary File Handling with File Pointer (seekg)
Problem Statement: Write product records to a binary file, read all of them and access the second record directly using seekg().
*/

#include <iostream>
#include <fstream>
using namespace std;

struct Product {
    int id;
    char name[20];
    int price;
};

int main() {
    Product a[3] = {{1, "Pen", 10}, {2, "Book", 45}, {3, "Bag", 600}};
    Product p;
    ofstream fout("products.dat", ios::binary);
    fout.write((char *)a, sizeof(a));          // writes all 3 records as raw bytes in one call
    fout.close();

    ifstream fin("products.dat", ios::binary);
    while (fin.read((char *)&p, sizeof(p)))    // reads one record at a time until the end
        cout << p.id << " " << p.name << " " << p.price << endl;
    fin.clear();                               // reset end-of-file flag, otherwise seekg will not work
    fin.seekg(sizeof(p));                      // skip 1 record from the start, now at record 2
    fin.read((char *)&p, sizeof(p));
    cout << "Second record: ";
    cout << p.id << " " << p.name << " " << p.price << endl;
    fin.close();
    return 0;
}

/*
VIVA QUESTIONS (related to this program)

Q1. What is the difference between text and binary files?
Ans: A text file stores readable characters (newlines may be translated). A binary file stores data exactly as in memory: faster and compact but not readable.

Q2. Why (char *) and sizeof() in read() and write()?
Ans: They work on raw bytes, so they need the address as char* and the number of bytes. sizeof gives the size of the record or array.

Q3. Why is fin.clear() needed before seekg()?
Ans: The read loop ended because the stream hit end of file and set error flags. clear() resets them so further operations work.

Q4. How does fin.seekg(sizeof(p)) reach the second record?
Ans: It moves the get pointer sizeof(p) bytes (one whole record) from the beginning, so the next read gets record 2.
*/
