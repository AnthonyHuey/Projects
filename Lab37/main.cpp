// Anthony Huey - 12/3/26 - COMSC 210 - Lab 37: Hash Tables
// Part 1: Write a func that receives a string and returns the summ of its ASCII
// Part 2: Read the data file, sned through the func, output, we want 69893419
// Part 3: Now create a hash table, using a map<int, list>, display 100 entries

#include <iostream>
#include <fstream>
#include <map>
#include <list>
using namespace std;
const int MAX = 100;

int gen_hash_index(string);

int main() 
{
    map<int, list<string>> hash_table;

    int index;
    ifstream fin ("data.txt"); // should add file verification later, if(fin.good)
    while (fin.good()) // while there are still lines
    {   
        string line;
        getline(fin, line);
        index = gen_hash_index(line);
        hash_table[index].push_back(line); // at 'hash' insert 'line'
    }
    fin.close();
  
    for (const auto& pair : hash_table)
    {
        cout << endl;
        cout << pair.first << ": ";
        for (const auto& line : pair.second)
            cout << line;
    }

    return 0;
}

int gen_hash_index(string value) // loops through the string getting ascii value
{
    int total = 0;
    for (int i = 0; i < value.size(); i++)
    {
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

/*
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
*/

    