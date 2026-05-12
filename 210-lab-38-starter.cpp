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

void displayMenu() {
    cout << "\n----- BST Menu -----\n";
    cout << "1. Add a new code\n";
    cout << "2. Delete a code\n";
    cout << "3. Search for a code\n";
    cout << "4. Modify an existing code\n";
    cout << "5. Display all codes (in-order)\n";
    cout << "6. Exit\n";
    cout << "Enter your choice: ";
}


int main() {
    StringBinaryTree tree;

    loadCodesFromFile(tree, "codes.txt");

    int choice;
    string code, newCode;

    do {
        displayMenu();
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1:
                cout << "Enter new code to add: ";
                getline(cin, code);
                tree.insertNode(code);
                cout << "Added " << code << " successfully.\n";
                break;

            case 2:
                cout << "Enter code to delete: ";
                getline(cin, code);
                if (tree.searchNode(code)) {
                    tree.remove(code);
                    cout << "Deleted " << code << " successfully.\n";
                } else {
                    cout << "Code not found.\n";
                }
                break;

            case 3:
                cout << "Enter code to search: ";
                getline(cin, code);
                if (tree.searchNode(code))
                    cout << code << " found in the tree.\n";
                else
                    cout << code << " NOT found in the tree.\n";
                break;

            case 4:
                cout << "Enter code to modify: ";
                getline(cin, code);
                if (tree.searchNode(code)) {
                    cout << "Enter new code: ";
                    getline(cin, newCode);
                    tree.remove(code);
                    tree.insertNode(newCode);
                    cout << "Modified " << code << " to " << newCode << endl;
                } else {
                    cout << "Code not found.\n";
                }
                break;

            case 5:
                cout << "\nAll codes (in-order):\n";
                tree.displayInOrder();
                break;

            case 6:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 6);

    return 0;
}