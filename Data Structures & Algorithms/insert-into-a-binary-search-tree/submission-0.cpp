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
    TreeNode* rn = nullptr;
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if(rn == nullptr) {
            if(root == nullptr){
                TreeNode* newNode = new TreeNode(val);
                return newNode;
            }
            rn = root;
        }
        if(root && val > root->val){
            if(root-> right == nullptr){
                TreeNode* newNode = new TreeNode(val);
                root->right = newNode;
                return rn;
            }
            insertIntoBST(root->right, val);
        }else if(root){
            if(root-> left == nullptr){
                TreeNode* newNode = new TreeNode(val);
                root->left = newNode;
                return rn;
            }
            insertIntoBST(root->left, val);
        }
        return rn;
    }
};