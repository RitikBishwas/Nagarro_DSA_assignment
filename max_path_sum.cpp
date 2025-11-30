#include "tree_node.h"

/*
  maxPathSum - finds the maximum path sum in a binary tree .

*/

// variable keep track of the maximum sum found so far
int gMaxPath;

// helper returns the maximum sum of a path starting at current node
// and going downwards (choosing either left or right branch or none).
// Time Complexity:  O(N)
// Space Complexity: O(W)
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
// A path can go through left + node + right, or be completely on one side.

// For each node, we compute:
// - best sum from left child
// - best sum from right child
// (negative sums are treated as 0 because they reduce the total)

// Through-path = left + node->val + right
// This is a candidate for the global maximum.

// The helper function returns:
// node->val + max(bestLeft, bestRight)
// (this is the best single path going upward)


                         // EXAMPLE:
// For the tree:
//             -10
//            /    \
//           9      20
//                /    \
//               15     7
//
// Downward contributions (ignoring negatives):
// Node 15 → 15
// Node 7  → 7
// Node 20 → 20 + max(15, 7) = 35
// Node 9  → 9
// Node -10 → -10 + max(9, 35) = 25   (return value, not final max)
//
// Best path THROUGH a node occurs at node 20:
// 15 + 20 + 7 = 42
//
// The MAXIMUM PATH SUM output will be: 42
//
// Time Complexity:  O(N)
// Space Complexity: O(H)
