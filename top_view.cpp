#include "tree_node.h"

/*
  topView - returns the nodes visible from the top .
*/
vector<int> topView(TreeNode* root) {
    vector<int> result;
    if (!root) return result;
    // Time Complexity:  O(N)
   // Space Complexity: O(N)
    // map from horizontal distance to the first encountered node value
    map<int, int> hdMap;
    queue<pair<TreeNode*, int>> q; // pair(node, horizontal distance)
    q.push(make_pair(root, 0));

    while (!q.empty()) {
        pair<TreeNode*, int> front = q.front();
        q.pop();
        TreeNode* node = front.first;
        int hd = front.second;

        // If hd is not present, this is the topmost node for that hd
        if (hdMap.find(hd) == hdMap.end()) hdMap[hd] = node->val;

        if (node->left) q.push(make_pair(node->left, hd - 1));
        if (node->right) q.push(make_pair(node->right, hd + 1));
    }

    // collect values ordered by horizontal distance (leftmost to rightmost)
    for (auto &p : hdMap) result.push_back(p.second);
    return result;
}


// Explanation:
// Each node has a Horizontal Distance (HD):
// Root HD = 0
// Left child = HD - 1
// Right child = HD + 1

// We use BFS to visit nodes and store the FIRST node we see at each HD.

// We do NOT overwrite values (first node only).

// After BFS, we output HDs from leftmost to rightmost.

// This gives us the nodes visible from the TOP.


// TOP VIEW EXAMPLE:
// For the tree:
//             1(0)
//           /       \
//       7(-1)       9(+1)
//       /   \           \
//   2(-2)  6(0)        9(+2)
//         /   \          \
//      5(-1) 11(+1)      5(+3)
//
// FIRST node seen at each HD:
// HD -2 : 2
// HD -1 : 7
// HD  0 : 1
// HD +1 : 9
// HD +2 : 9
// HD +3 : 5
//
// The TOP VIEW output will be: [2, 7, 1, 9, 9, 5]
//
// Time Complexity:  O(N)
// Space Complexity: O(N)

