/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };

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
 */

class Solution {
public:
    bool ans = true;
    bool isBalanced(TreeNode* root) {
        depth(root);
        return ans;
    }
    int depth(TreeNode* root){
        if(!root) return 0;
        int leftDepth = depth(root->left);
        int rightDepth = depth(root->right);
        if(ans) ans = abs(leftDepth-rightDepth) > 1? false: true;
        return 1 + max(leftDepth, rightDepth);
    }
};
