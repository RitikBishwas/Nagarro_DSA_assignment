#include "tree_node.h"

/*
  buildTreeFromInput

  Reads a single line from standard input containing a level-order
  representation of the tree. Values are separated by whitespace.
  The token "null" (case-insensitive) denotes a missing node.

  Example input line:
    1 7 9 2 6 null 5 5 11

  This corresponds to the level-order list:
    [1,7,9,2,6,null,5,5,11]

  The function returns the root pointer to the dynamically created tree.

  Time Complexity: O(N) where N = number of tokens (nodes + nulls parsed)
  Space Complexity: O(N) for the queue and created nodes
*/

// Helper: determine if a token means null.
static bool isNullToken(const string &s) {
    // Accept several common null representations
    if (s == "null" || s == "NULL" || s == "Null" || s == "n" || s == "N") return true;
    return false;
}

// Build tree from a vector of tokens (strings).
// Each token is either an integer string or a null indicator.
TreeNode* buildTreeFromTokens(const vector<string>& tokens) {
    // If there are no tokens, return an empty tree (NULL).
    if (tokens.empty()) return NULL;

    // Find first non-null token to create root
    int idx = 0;
    while (idx < (int)tokens.size() && isNullToken(tokens[idx])) idx++;

    // If all tokens were null, tree is empty
    if (idx == tokens.size()) return NULL;

    // Convert root value to integer
    int rootVal = stoi(tokens[idx]);
    TreeNode* root = new TreeNode(rootVal);

    // Use a queue to assign children in level order
    queue<TreeNode*> q;
    q.push(root);

    // Move to the next token after root
    idx++;

    // Iterate over remaining tokens and attach as left/right children
    while (!q.empty() && idx < (int)tokens.size()) {
        TreeNode* parent = q.front();
        q.pop();

        // LEFT child: if token exists and is not null, create node
        if (idx < (int)tokens.size()) {
            if (!isNullToken(tokens[idx])) {
                int leftVal = stoi(tokens[idx]);
                parent->left = new TreeNode(leftVal);
                q.push(parent->left);
            }
            // advance token pointer regardless of null or value
            idx++;
        }

        // RIGHT child: same as left
        if (idx < (int)tokens.size()) {
            if (!isNullToken(tokens[idx])) {
                int rightVal = stoi(tokens[idx]);
                parent->right = new TreeNode(rightVal);
                q.push(parent->right);
            }
            idx++;
        }
    }

    return root;
}

// Public function: reads a whole line from stdin and builds tree
TreeNode* buildTreeFromStdin() {
    string line;
    // Read an entire line from stdin. If no input, return NULL.
    if (!std::getline(cin, line)) return NULL;

    // Tokenize by whitespace
    stringstream ss(line);
    vector<string> tokens;
    string tok;
    while (ss >> tok) tokens.push_back(tok);

    return buildTreeFromTokens(tokens);
}
