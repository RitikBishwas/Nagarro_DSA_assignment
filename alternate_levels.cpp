#include "tree_node.h"

/*
  alternateLevels - returns nodes from alternate levels starting with
  the first level.

*/
vector<int> alternateLevels(TreeNode* root) {
    vector<int> result;
    if (!root) return result;

    queue<TreeNode*> q;
    q.push(root);
    bool take = true; // take the first level, skip the next, etc.
      // Time Complexity:  O(N)
// Space Complexity: O(W)
    while (!q.empty()) {
        int levelSize = q.size();
        vector<int> levelVals; // store values of this level temporarily

        for (int i = 0; i < levelSize; ++i) {
            TreeNode* node = q.front(); q.pop();
            levelVals.push_back(node->val);

            if (node->left) q.push(node->left);
            if (node->right) q.push(node->right);
        }

        if (take) {
            // append all values from this level to the result
            result.insert(result.end(), levelVals.begin(), levelVals.end());
        }

        // toggle flag for next level
        take = !take;
    }

    return result;
}

                // Explanation:
// We use a queue to visit the tree level by level (BFS).

// We use a flag called take to decide whether to collect a level or skip it.

// If take is TRUE, we add all nodes of the current level to the result.

// If take is FALSE, we skip the level and add nothing.

// For each level, we first get how many nodes are in that level.

// We process all nodes of the level and store their children in the queue for the next level.

// After finishing each level, we flip the flag:
// TRUE → FALSE
// FALSE → TRUE

// This makes the output include only levels 1, 3, 5, ….


// ALTERNATE LEVEL EXAMPLE:
// For the tree:
//             1
//           /   \
//         7       9
//       /   \      \
//      2     6      9
//           / \      \
//          5  11      5
//
// Levels (take odd levels):
// Level 1: [1]              → take
// Level 2: [7, 9]           → skip
// Level 3: [2, 6, 9]        → take
// Level 4: [5, 11, 5]       → skip
//
// The ALTERNATE LEVEL output will be: [1, 2, 6, 9]
//
// Time Complexity:  O(N)
// Space Complexity: O(W)
