//COMSC-210-5068, Lab 36, Yang Liu
#include <iostream>
#include "StringBinaryTree.h"
using namespace std;

int main() {
    StringBinaryTree tree;

    tree.insertNode("FGH123");
    tree.insertNode("GSC789");
    tree.insertNode("DEF456");

    cout << "Milestone 2: Testing string BST\n";
    cout << "In-order traversal:\n";
    tree.displayInOrder();

    string searchVal = "DEF456";
    if (tree.searchNode(searchVal))
        cout << searchVal << " found in the tree.\n";
    else
        cout << searchVal << " Not found in the tree.\n";

    return 0;
}