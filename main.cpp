#include "tree_node.h"

// Declarations (these are defined in the separate compilation units)
TreeNode* buildTreeFromStdin();
vector<int> leftView(TreeNode*);
vector<int> rightView(TreeNode*);
vector<int> topView(TreeNode*);
vector<int> bottomView(TreeNode*);
vector<int> alternateLevels(TreeNode*);
int maxPathSum(TreeNode*);

int main() {
    // Prompt the user for a level-order input line. The prompt is optional
    // but helpful when running the program interactively.
    cout << "Enter level-order node values separated by spaces (use 'null' for missing nodes):\n";
    cout << "Example: 1 7 9 2 6 null 5 5 11\n";

    // Build tree from a single line of input (level order with 'null')
    TreeNode* root = buildTreeFromStdin();

    // Compute required traversals/views
    vector<int> lv = leftView(root);
    vector<int> rv = rightView(root);
    vector<int> tv = topView(root);
    vector<int> bv = bottomView(root);
    vector<int> alt = alternateLevels(root);
    int maxPath = maxPathSum(root);

    // Print outputs neatly
    cout << "\n--- Results ---\n";
    cout << "Left View: "; for (int x : lv) cout << x << " "; cout << "\n";
    cout << "Right View: "; for (int x : rv) cout << x << " "; cout << "\n";
    cout << "Top View: "; for (int x : tv) cout << x << " "; cout << "\n";
    cout << "Bottom View: "; for (int x : bv) cout << x << " "; cout << "\n";
    cout << "Alternate Levels (1st,3rd,5th...): "; for (int x : alt) cout << x << " "; cout << "\n";
    cout << "Maximum Path Sum: " << maxPath << "\n\n";

    // Print a short complexity summary for the user (final overall complexity)
    cout << "Complexity Summary:\n";
    cout << " Build Tree: Time O(N), Space O(N)\n";
    cout << " Left/Right/Alternate: Time O(N), Space O(W) where W = max width\n";
    cout << " Top/Bottom: Time O(N), Space O(N)\n";
    cout << " Max Path Sum: Time O(N), Space O(H) where H = tree height\n";

    return 0;
}
