//COMSC-210-5068, Lab 36, Yang Liu
#include <iostream>
#include <fstream>
#include <string>
#include "StringBinaryTree.h"
using namespace std;

void loadCodesFromFile(StringBinaryTree &tree, const string &filename) {
    ifstream file(filename);
    string code;

    if (!file) {
        cerr << "Error opening file: " << filename << endl;
        return;
    }

    while (getline(file, code)) {
        if (!code.empty()) {
            tree.insertNode(code);
        }
    }

    file.close();
    cout << "Successfully loaded codes from " << filename << endl;
}

int main() {
    StringBinaryTree tree;

    loadCodesFromFile(tree, "codes.txt");

    cout << "\nMilestone 3: Displaying all codes (in-order):\n";
    tree.displayInOrder();


    return 0;
}