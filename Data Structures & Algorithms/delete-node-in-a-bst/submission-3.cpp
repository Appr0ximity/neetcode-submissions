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
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(rn == nullptr){
            if(root == nullptr) return nullptr;
            rn = root;
        }
        if(root && root->val > key){
            if(root->left && root->left->val == key){
                TreeNode* keyNode = root->left;
                TreeNode* left = keyNode->left;
                TreeNode* right = keyNode->right;
                TreeNode* iterator = keyNode->right;
                if(right == nullptr){
                    root->left = left;
                    return rn;
                }
                while(iterator->left){
                    iterator = iterator->left;
                }
                iterator->left = left;
                root->left = right;
                return rn;
            }
            deleteNode(root->left, key);
        }else if(root && root->val < key){
            if(root->right && root->right->val == key){
                TreeNode* keyNode = root->right;
                TreeNode* left = keyNode->left;
                TreeNode* right = keyNode->right;
                TreeNode* iterator = keyNode->right;
                if(right == nullptr){
                    root->right = right;
                    return rn;
                }
                while(iterator->left){
                    iterator = iterator->left;
                }
                iterator->left = left;
                root->right = right;
                return rn;
            }
            deleteNode(root->right, key);
        }else if(root){
            TreeNode* left = root->left;
            TreeNode* right = root->right;
            TreeNode* iterator = root->right;
            if(right == nullptr){
                return left;
            }
            while(iterator->left){
                iterator = iterator->left;
            }
            iterator->left = left;
            return root->right;
        }
        return rn;
    }
};