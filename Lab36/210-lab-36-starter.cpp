// Anthony Huey - 11/29/26 - COMSC 210 - Lab 36: Records BST
// 1. modify  int to strings.
// 2. successfully create a BST from the records and output
// 3. menu is functional.
#include <iostream>
#include <string>
#include "IntBinaryTree.h"
using namespace std;

int main() 
{
    
    IntBinaryTree test;
    test.insertNode("root");
    test.insertNode("test1");
    test.insertNode("test2");
    test.displayInOrder();

    return 0;
}