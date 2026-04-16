//
//  main.cpp
//  BST.h
//
//  Created by Navon M on 4/12/26.
//

#ifndef BST_H
#define BST_H

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

class BST {
private:
    Node* root;

    // Helper functions
    Node* insert(Node* node, int value);
    bool search(Node* node, int value);
    void printInOrder(Node* node);
    int findMin(Node* node);
    int countLeaves(Node* node);

public:
    BST();

    void insert(int value);
    bool search(int value);
    void printInOrder();
    int findMin();
    int countLeaves();
};

#endif
