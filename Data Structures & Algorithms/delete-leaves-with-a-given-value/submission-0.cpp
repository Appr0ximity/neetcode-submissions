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
    bool returnNull = false;
    TreeNode* removeLeafNodes(TreeNode* root, int target) {
        removeTarget(root, nullptr, target);
        if(returnNull)
            return nullptr;
        return root;
    }
    void removeTarget(TreeNode* node, TreeNode* parent, int target){
        if(!node) return;
        removeTarget(node->left, node, target);
        removeTarget(node->right, node, target);
        if(node->left == nullptr && node->right == nullptr && node->val == target){
            if(parent == nullptr)
                returnNull = true;
            else if(node == parent->left)
                parent->left = nullptr;
            else
                parent->right = nullptr;
        }
    }
};