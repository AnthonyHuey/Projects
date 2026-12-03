// Anthony Huey - 12/3/26 - COMSC 210 - Lab 37: Hash Tables
// Part 1: Write a func that receives a string and returns the summ of its ASCII
// Part 2: Read the data file, sned through the func, output, we want 69893419
// Part 3: Now create a hash table, using a map<int, list>, display 100 entries

#include <iostream>
using namespace std;

int sum_ascii(string);

int main() 
{
    char a = 'A';
    cout << a << endl;
    cout << (int) a << endl;
    int b = 66;
    cout << b << endl;
    cout << (char) b << endl;

    string test = "536B9DFC93AF";
    cout << test << endl;

    int sum = sum_ascii(test);
    cout << sum << endl;
    
    return 0;
}

int sum_ascii(string value) // loops through the string getting ascii value and saving it to total
{
    int total = 0;
    for (int i = 0; i < value.size(); i++)
    {
        cout << value[i] << " = " << (int) value[i] << endl;
        total += (int) value[i];
    }
    return total;
}
/*
These targets are present in the dataset and can be used for testing:
536B9DFC93AF
1DA9D64D02A0
666D109AA22E
E1D2665B21EA
*/