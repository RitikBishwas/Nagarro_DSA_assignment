#ifndef TREE_NODE_H
#define TREE_NODE_H

#include <bits/stdc++.h>
using namespace std;

// Binary tree node structure.
// Each node stores an integer value and pointers to left/right children.
struct TreeNode {
    int val;            // value stored in this node
    TreeNode* left;     // pointer to left child (NULL if absent)
    TreeNode* right;    // pointer to right child (NULL if absent)

    // Constructor initializes value and child pointers.
   TreeNode(int v) {
    val = v;
    left = nullptr;
    right = nullptr;
                   }
};

#endif
