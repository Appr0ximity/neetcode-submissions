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
    bool ans = true;
    vector<int> arr;
    bool isValidBST(TreeNode* root) {
        fillArr(root);
        for(int i=1; i<arr.size(); i++){
            if(arr[i] <= arr[i-1])
                return false;
        }
        return true;
    }
    void fillArr(TreeNode* root){
        if(!root) return;
        fillArr(root->left);
        arr.push_back(root->val);
        fillArr(root->right);
    }

};
