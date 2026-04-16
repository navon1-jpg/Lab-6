//
//  main.cpp
//  BST.cpp
//
//  Created by Navon M on 4/12/26.
//

#include "BST.h"

// Constructor
BST::BST() {
    root = nullptr;
}

// Public insert
void BST::insert(int value) {
    root = insert(root, value);
}

// Helper insert
Node* BST::insert(Node* node, int value) {
    if (node == nullptr)
        return new Node(value);

    if (value < node->data)
        node->left = insert(node->left, value);
    else if (value > node->data)
        node->right = insert(node->right, value);

    return node; // ignore duplicates
}

// Public search
bool BST::search(int value) {
    return search(root, value);
}

// Helper search
bool BST::search(Node* node, int value) {
    if (node == nullptr)
        return false;

    if (value == node->data)
        return true;
    else if (value < node->data)
        return search(node->left, value);
    else
        return search(node->right, value);
}

// Public traversal
void BST::printInOrder() {
    printInOrder(root);
    cout << endl;
}

// Helper traversal
void BST::printInOrder(Node* node) {
    if (node == nullptr)
        return;

    printInOrder(node->left);
    cout << node->data << " ";
    printInOrder(node->right);
}

// Public findMin
int BST::findMin() {
    if (root == nullptr)
        throw runtime_error("Tree is empty");

    return findMin(root);
}

// Helper findMin
int BST::findMin(Node* node) {
    while (node->left != nullptr)
        node = node->left;

    return node->data;
}

// Public countLeaves
int BST::countLeaves() {
    return countLeaves(root);
}

// Helper countLeaves
int BST::countLeaves(Node* node) {
    if (node == nullptr)
        return 0;

    if (node->left == nullptr && node->right == nullptr)
        return 1;

    return countLeaves(node->left) + countLeaves(node->right);
}
