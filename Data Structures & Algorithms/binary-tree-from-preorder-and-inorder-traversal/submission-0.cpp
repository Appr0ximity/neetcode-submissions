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
    TreeNode* ans = nullptr;
    unordered_map<int,int> mp;
    queue<int> q;
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for(int i=0; i<preorder.size(); i++){
            q.push(preorder[i]);
            mp[inorder[i]] = i;
        }
        fillTree(preorder, inorder, 0, preorder.size()-1);
        return ans;
    }
    TreeNode* fillTree(vector<int>& preorder, vector<int>& inorder, int i, int j){
        if(j<i) return nullptr;
        TreeNode* node = new TreeNode(q.front());
        int front = q.front();
        q.pop();
        if(!ans) ans = node;
        int nodeIndex = mp[front];
        node->left = fillTree(preorder,inorder, i, nodeIndex - 1);
        node->right = fillTree(preorder,inorder, nodeIndex + 1, j);
        return node;
    }
};
