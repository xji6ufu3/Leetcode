/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};

int depth(struct TreeNode* node, int* best) {
    if (!node) return 0;
    int l = depth(node->left, best);
    int r = depth(node->right, best);
    if (l + r > *best) *best = l + r;
    return 1 + (l > r ? l : r);
}

int diameterOfBinaryTree(struct TreeNode* root) {
    int best = 0;
    depth(root, &best);
    return best;
}
