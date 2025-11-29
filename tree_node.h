#ifndef TREE_NODE_H
#define TREE_NODE_H

// Include commonly used headers (iostream, vector, queue, map, limits, etc.)
// <bits/stdc++.h> is used here for brevity in competitive-style code,
// but you may include specific headers if preferred.
#include <bits/stdc++.h>
using namespace std;

// Basic binary tree node structure.
// Each node stores an integer value and pointers to left/right children.
struct TreeNode {
    int val;            // value stored in this node
    TreeNode* left;     // pointer to left child (NULL if absent)
    TreeNode* right;    // pointer to right child (NULL if absent)

    // Constructor initializes value and child pointers.
    TreeNode(int v) : val(v), left(NULL), right(NULL) {}
};

#endif
