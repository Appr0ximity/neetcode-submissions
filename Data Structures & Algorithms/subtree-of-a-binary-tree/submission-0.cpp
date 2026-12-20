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
    bool ans = false;
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(root && root->val == subRoot->val){
            if(isSameTree(root, subRoot)){
                ans = true;
            }
        }
        if(root){
            isSubtree(root->left, subRoot);
            isSubtree(root->right, subRoot);
        }
        return ans;
    }
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if(compare(p, q) == false) return false;
        if(p && q){
            if(!isSameTree(p->left, q->left)) return false;
            if(!isSameTree(p->right, q->right)) return false;
        }
        return true;
    }
    bool compare(TreeNode* p, TreeNode* q){
        if(p && q) return p->val == q->val;
        if(p == nullptr && q == nullptr) return true;
        return false;
    }
};
