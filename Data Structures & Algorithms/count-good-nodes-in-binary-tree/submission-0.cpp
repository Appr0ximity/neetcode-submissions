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
    int goodNodes(TreeNode* root) {
        dfs(root, root->val);
        return ans;
    }
    void dfs(TreeNode* node, int m){
        if(!node) return;
        if(node->val >= m){
            ans++;
            m = node->val;
        }
        dfs(node->left, m);
        dfs(node->right, m);
    }
};
