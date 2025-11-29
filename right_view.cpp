#include "tree_node.h"

/*
  rightView - returns values seen from the right side.
  Similar to leftView but takes the last node from each level.

*/
vector<int> rightView(TreeNode* root) {
    vector<int> output;
    if (!root) return output;

    queue<TreeNode*> q;
    q.push(root);

    while (!q.empty()) {
        int levelSize = q.size();

        for (int i = 0; i < levelSize; ++i) {
            TreeNode* node = q.front();
            q.pop();

            // Last node in this level (i == levelSize-1) is visible from right
            if (i == levelSize - 1) output.push_back(node->val);

            if (node->left) q.push(node->left);
            if (node->right) q.push(node->right);
        }
    }
    return output;
}


// Explanation:
// We use BFS to process the tree level by level.

// For each level, the LAST node we encounter is the rightmost node.

// We collect ONLY the last node of every level.

// We push children of each node into the queue for the next level.

// This gives us the nodes that are visible from the RIGHT side.


// RIGHT VIEW EXAMPLE:
// For the tree:
//             1
//           /   \
//         7       9
//       /   \      \
//      2     6      9
//           / \      \
//          5  11      5
//
// Levels (take last node of each level):
// Level 1: [1]              → take 1
// Level 2: [7, 9]           → take 9
// Level 3: [2, 6, 9]        → take 9
// Level 4: [5, 11, 5]       → take 5
//
// The RIGHT VIEW output will be: [1, 9, 9, 5]
//
// Time Complexity:  O(N)
// Space Complexity: O(W)


