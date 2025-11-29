#include "tree_node.h"

/*
  maxPathSum - finds the maximum path sum in a binary tree .

  Time Complexity: O(N) where N = number of nodes
  Space Complexity: O(H) where H = tree height (recursion stack)
*/

// global variable to keep track of the maximum sum found so far
int gMaxPath;

// helper returns the maximum sum of a path starting at current node
// and going downwards (choosing either left or right branch or none).
int maxPathHelper(TreeNode* node) {
    if (!node) return 0;

    // compute best downward path sums from children (ignore negatives)
    int left = max(0, maxPathHelper(node->left));
    int right = max(0, maxPathHelper(node->right));

    // best path that uses both left and right through this node
    int through = node->val + left + right;

    // update global maximum if this through-path is better
    gMaxPath = max(gMaxPath, through);

    // return best single-branch path to parent
    return node->val + max(left, right);
}

int maxPathSum(TreeNode* root) {
    gMaxPath = INT_MIN;
    maxPathHelper(root);
    return gMaxPath;
}



// Explanation:
// The goal is to find the maximum path sum between ANY two nodes in the tree.

// A path can:
// - Start anywhere
// - End anywhere
// - Go down left or right
// - Or connect both sides through a node

// We use recursion to compute the best "downward" path from each node.

// For each node:
// 1. Compute left downward path sum (ignore negatives).
// 2. Compute right downward path sum (ignore negatives).
// 3. Sum = node->val + left + right
//    (this is the best path that passes THROUGH this node)

// We update a global variable gMaxPath with the best path found so far.

// The helper returns only ONE branch upward:
// node->val + max(left, right)

// The final answer is the maximum path found anywhere in the tree.


// MAXIMUM PATH SUM EXAMPLE (Using your tree):
//             1
//           /   \
//         7       9
//       /   \      \
//      2     6      9
//           / \      \
//          5  11      5
//
// Downward sums:
// - Node 5  → 5
// - Node 11 → 11
// - Node 6  → 6 + max(5,11)  = 17
// - Node 2  → 2
// - Node 7  → 7 + max(2,17) = 24
// - Node 9(right) → 9 + 5 = 14
// - Root 1 → 1 + max(24,14) = 25
//
// Best path found THROUGH a node is at node 6:
// 5 → 6 → 11  = 22
//
// The MAXIMUM PATH SUM output will be: 22
//
// Time Complexity:  O(N) - every node visited once.
// Space Complexity: O(H) - recursion stack height.
