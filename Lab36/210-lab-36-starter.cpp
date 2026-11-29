// Anthony Huey - 11/29/26 - COMSC 210 - Lab 36: Records BST
// 1. modify  int to strings.
// 2. successfully create a BST from the records and output
// 3. menu is functional.
#include <iostream>
#include <fstream>
#include <string>
#include "IntBinaryTree.h"
using namespace std;

void Menu();
void Insert();
void Search();
void Remove();

int main() 
{
    IntBinaryTree codes;
    ifstream fin ("codes.txt");
    while (fin.good())
    {   
        string line;
        getline(fin, line);
        codes.insertNode(line);
    }
    fin.close();
    
    int choice = 1;
    while (choice != 0)
    {
        Menu();
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice)
        {
            case 1:
                
                break;
            case 2:
                break;
            case 3:
                break;
            case 4:
                codes.displayInOrder();
                break;
            case 5:
                codes.displayPostOrder();
                break;
            case 6:
                codes.displayPreOrder();
                break;
            case 0:
                cout << "\nGoodbye!";
                choice = 0;
                break;
            defualt:
                cout << "Invalid Selection";
                break;

        }
    }
}

void Menu()
{
    cout << "1. Insert a Node" << endl
         << "2. Search for a Node" << endl
         << "3. Remove a Node" << endl
         << "4. Display in order" << endl
         << "5. Display preoder" << endl
         << "6. Display postorder" << endl
         << "0. EXIT" << endl;
}

/*
    BST functions
    void insertNode(string);
    bool searchNode(string);
    void remove(string);

    void displayInOrder() const
    void displayPreOrder() const
    void displayPostOrder() const

*/