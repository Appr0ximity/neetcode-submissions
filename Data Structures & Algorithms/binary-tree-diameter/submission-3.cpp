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
 */

class Solution {
public:
    int ans = 0;
    int diameterOfBinaryTree(TreeNode* root) {
        depth(root);
        return ans;
    }
    void depth(TreeNode* root){
        if(root){
            depth(root->left);
            ans = max(ans, depthOfTree(root->left)+depthOfTree(root->right));
            depth(root->right);
        }else{
            return;
        }
    }
    int depthOfTree(TreeNode* root){
        if (root == nullptr) {
            return 0;
        }
        return 1 + max(depthOfTree(root->left), depthOfTree(root->right));
    }
};
