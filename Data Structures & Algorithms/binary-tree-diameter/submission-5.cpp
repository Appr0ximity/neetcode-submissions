class Solution {
public:
    int ans = 0;
    int diameterOfBinaryTree(TreeNode* root) {
        depth(root);
        return ans;
    }
    int depth(TreeNode* root) {
        if (!root) return 0;
        int leftDepth = depth(root->left);
        int rightDepth = depth(root->right);
        ans = max(ans, leftDepth + rightDepth);
        return 1 + max(leftDepth, rightDepth);
    }
};