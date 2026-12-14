int minDepth(struct TreeNode* root) {
    if (root == NULL) {
        return 0;
    }
    if (root->left == NULL) {
        return minDepth(root->right) + 1;
    }
    if (root->right == NULL) {
        return minDepth(root->left) + 1;
    }
    int left_depth = minDepth(root->left);
    int right_depth = minDepth(root->right);
    return (left_depth < right_depth ? left_depth : right_depth) + 1;
}
