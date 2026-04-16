//
//  main.cpp
//  main.cpp
//
//  Created by Navon M on 4/12/26.
//

#include "BST.h"

int main() {
    BST tree;

    // Insert values
    tree.insert(50);
    tree.insert(30);
    tree.insert(20);
    tree.insert(40);
    tree.insert(70);
    tree.insert(60);
    tree.insert(80);

    // In-order traversal
    cout << "In-order traversal: ";
    tree.printInOrder();

    // Search tests
    cout << "Search 60: " << tree.search(60) << endl;
    cout << "Search 99: " << tree.search(99) << endl;

    // Find minimum
    cout << "Minimum value: " << tree.findMin() << endl;

    // Count leaves
    cout << "Number of leaves: " << tree.countLeaves() << endl;

    return 0;
}
