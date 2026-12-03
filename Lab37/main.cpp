// Anthony Huey - 12/3/26 - COMSC 210 - Lab 37: Hash Tables
// Part 1: Write a func that receives a string and returns the summ of its ASCII
// Part 2: Read the data file, sned through the func, output, we want 69893419
// Part 3: Now create a hash table, using a map<int, list>, display 100 entries

#include <iostream>
using namespace std;

int main() 
{
    char a = 'A';
    cout << a << endl;
    cout << (int) a << endl;
    int b = 66;
    cout << b << endl;
    cout << (char) b << endl;

    string test = "AB";
    cout << test << endl;
    cout << (int) test[0] << endl;
    cout << (int) test[1] << endl;
    return 0;
}

/*
These targets are present in the dataset and can be used for testing:
536B9DFC93AF
1DA9D64D02A0
666D109AA22E
E1D2665B21EA
*/