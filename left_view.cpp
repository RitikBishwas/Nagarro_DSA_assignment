#include "tree_node.h"

/*
  leftView - returns values seen from the left side, level by level.
  
  Time Complexity: O(N) where N = number of nodes visited
  Space Complexity: O(W) where W = maximum width of the tree (queue size)
*/
vector<int> leftView(TreeNode* root) {
    vector<int> output;            // result container
    if (!root) return output;      // empty tree -> empty view

    queue<TreeNode*> q;            // queue for level-order traversal
    q.push(root);

    // Process level by level
    while (!q.empty()) {
        int levelSize = q.size();  // number of nodes on current level

        for (int i = 0; i < levelSize; ++i) {
            TreeNode* node = q.front();
            q.pop();

            // The first node in this level (i == 0) is visible from left
            if (i == 0) output.push_back(node->val);

            // Enqueue children for next level (if present)
            if (node->left) q.push(node->left);
            if (node->right) q.push(node->right);
        }
    }
    return output;
}

                 // Explanation:
// We use a queue to visit the tree level by level (BFS).

// For each level, the FIRST node we encounter is the leftmost node.

// We collect ONLY the first node of every level.

// We push children of each node into the queue for the next level.

// This gives us the nodes that are visible from the LEFT side.


// LEFT VIEW EXAMPLE:
// For the tree:
//             1
//           /   \
//         7       9
//       /   \      \
//      2     6      9
//           / \      \
//          5  11      5
//
// Levels (take first node of each level):
// Level 1: [1]              → take 1
// Level 2: [7, 9]           → take 7
// Level 3: [2, 6, 9]        → take 2
// Level 4: [5, 11, 5]       → take 5
//
// The LEFT VIEW output will be: [1, 7, 2, 5]
//
// Time Complexity:  O(N)
// Space Complexity: O(W)
