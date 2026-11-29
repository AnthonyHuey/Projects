// Anthony Huey - 11/29/26 - COMSC 210 - Lab 36: Records BST
// 1. modify  int to strings.
// 2. successfully create a BST from the records and output
// 3. menu is functional.
#include <iostream>
#include <fstream>
#include <string>
#include "IntBinaryTree.h"
using namespace std;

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
    codes.displayPostOrder();
    if (codes.searchNode("xGgGjeSh"))
        cout << "\nFound it!";
    else
        cout << "\nNot found...";
    return 0;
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