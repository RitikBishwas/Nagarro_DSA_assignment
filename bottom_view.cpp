#include "tree_node.h"

/*
  bottomView - returns the nodes visible from the bottom.
 
*/
vector<int> bottomView(TreeNode* root) {
    vector<int> result;
    if (!root) return result;
  // Time Complexity:  O(N)
// Space Complexity: O(W)
    map<int, int> hdMap;                       // hd -> last seen value
    queue<pair<TreeNode*, int>> q;
    q.push(make_pair(root, 0));

    while (!q.empty()) {
        pair<TreeNode*, int> front = q.front();
        q.pop();
        TreeNode* node = front.first;
        int hd = front.second;

        // override so the last encountered node at this hd remains
        hdMap[hd] = node->val;

        if (node->left) q.push(make_pair(node->left, hd - 1));
        if (node->right) q.push(make_pair(node->right, hd + 1));
    }

    for (auto &p : hdMap) result.push_back(p.second);
    return result;
}



               // Explanation:
// Each node has a Horizontal Distance (HD).

// We use BFS to visit nodes level by level.

// For each HD, we OVERWRITE the value every time.

// So the LAST node we see at each HD becomes the bottom view.

// After BFS, we output the HDs from leftmost to rightmost.


// BOTTOM VIEW EXAMPLE:
// For the tree:
//             1(0)
//           /       \
//       7(-1)       9(+1)
//       /   \           \
//   2(-2)  6(0)        9(+2)
//         /   \          \
//      5(-1) 11(+1)      5(+3)
//
// LAST node seen at each HD:
// HD -2 : 2
// HD -1 : 5
// HD  0 : 11
// HD +1 : 9
// HD +2 : 5
// HD +3 : 5
//
// The BOTTOM VIEW output will be: [2, 5, 11, 9, 5, 5]
//
// Time Complexity:  O(N)
// Space Complexity: O(N)
