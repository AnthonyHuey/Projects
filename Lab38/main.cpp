// Anthony Huey - 12/3/26 - COMSC 210 - Lab 37: Hash Tables
// Part 1: Write a func that receives a string and returns the summ of its ASCII
// Part 2: Read the data file, sned through the func, output, we want 69893419
// Part 3: Now create a hash table, using a map<int, list>, display 100 entries

#include <iostream>
#include <fstream>
#include <map>
#include <list>
#include <algorithm>
using namespace std;
const int MAX = 100;

int gen_hash_index(string);

void displayTable(const map<int, list<string>>);
bool searchTable(const map<int, list<string>>, string);
void addTable(map<int, list<string>>&, string);
void removeTable(map<int, list<string>>&, string);
void modifyTable(map<int, list<string>>&, string);

int main() 
{
    map<int, list<string>> hash_table;
    int index;

    ifstream fin ("data.txt"); 
    if (fin.good())
    {
        while (fin.good()) // while there are still lines
        {   
            string line;
            getline(fin, line);
            index = gen_hash_index(line);
            hash_table[index].push_back(line); // at 'index' insert 'line'
        }
    }
    else
        cout << "File not found...";
    fin.close();

    int choice = 1;
    while (choice != 0)
    {
        cout << "\n-----Menu-----"
             << "\n[1] Display Entries"
             << "\n[2] Search for key"
             << "\n[3] Add a key"
             << "\n[4] Remove a key"
             << "\n[5] Modify a kay"
             << "\n[0] EXIT"
             << "\nChoose: ";
        cin >> choice;
        cin.ignore();
        
        switch (choice)
        {
            case 1:
                displayTable(hash_table);
                break;
            case 2:
            {
                string line;
                cout << "What key do you want to search for: ";
                getline(cin, line);
                if(searchTable(hash_table, line))
                    cout << "Found!";
                else
                    cout << "Not found...";
                break;
            }
            case 3:
            {
                string line;
                cout << "What key do you wish to add: ";
                getline(cin, line);
                addTable(hash_table, line);
                cout << "Added!";
                break;
            }
            case 4:
            {
                string line;
                cout << "What key do you wish to remove: ";
                getline(cin, line);
                removeTable(hash_table, line);
                cout << "Removed!";
                break;
            }
            case 5:
            {
                string line;
                cout << "What key do you wish to modify: ";
                getline(cin, line);
                modifyTable(hash_table, line);
                cout << "Modified!";
                break;
            }
            case 0:
                cout << "Goodybye!";
                break;
            default:
                cout << "Invalid selection";
                break;
        }
    }
   
     
    return 0;
    /*went with only 100 entries per map, was a toss up between that or limiting
    it to just the first 100 maps, but displaying all the codes for those maps.
    both kinda suck for displaying to console, this one looks the best to me.
    don't think it really matters, it's the same lines of code just placed differently
    */
}

int gen_hash_index(string value) // loops through the string getting ascii value
{                               // then adding its value to total
    int total = 0;
    for (int i = 0; i < value.size(); i++)
    {
        total += (int) value[i];
    }
    return total;
}

void displayTable(const map<int, list<string>> table)
{
    for (const auto& pair : table)
    {
        int count = 0;
        cout << endl << endl;
        cout << pair.first << ": ";
        for (const auto& line : pair.second)
        {
            if (count == 5) // limit to the first 100 entries per map
                break; 
            cout << line << " ";
            count++;
        }
    }
}

bool searchTable(const map<int, list<string>> table, string line)
{
    int index = gen_hash_index(line);
    auto it = table.find(index);

    if (it == table.end()) // couldn't find the bucket with the key
        return false;

    list<string> bucket = it->second; // creating a list to search
    for (const string s : bucket) // find key
    {
        if (s == line)
            return true;
    }
    return false;
}

void addTable(map<int, list<string>>& table, string line)
{
    int index = gen_hash_index(line);
    table[index].push_back(line);
}

void removeTable(map<int, list<string>>& table, string line)
{
    if(!searchTable(table, line)) // check if that key is even there
    {
        cout << "Not found...";
        return;
    }
    int index = gen_hash_index(line);
    auto it = table.find(index);

    list <string>& bucket = it->second; // create the list to search
    auto pos = find(bucket.begin(), bucket.end(), line); // find position of key
    bucket.erase(pos); // remove at that position
}

void modifyTable(map<int, list<string>>& table, string line)
{
    if(!searchTable(table, line))
    {
        cout << "Not found...";
        return;
    }
    string change;
    cout << "Change into what: ";
    getline(cin, change);

    removeTable(table, line);
    addTable(table, change);
}


    