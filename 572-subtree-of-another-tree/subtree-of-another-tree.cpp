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
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(root==NULL && subRoot==NULL){
            return true;
        }
        else if(root==NULL || subRoot==NULL){
            return false;
        }
        else{
            return checkRoot(root,subRoot);
        }
    }
    bool checkRoot(TreeNode* root, TreeNode* subRoot){
        if(root==NULL || subRoot==NULL){
            return false;
        }
        if(root->val==subRoot->val){
            if(isIdentical(root,subRoot)){
                return true;
            }
        }
        if(checkRoot(root->left,subRoot)){
            return true;
        }
        if(checkRoot(root->right,subRoot)){
            return true;
        }
        return false;

    }
    bool isIdentical(TreeNode* root, TreeNode* subRoot){
        if(root==NULL && subRoot==NULL){
            return true;
        }
        else if(root==NULL || subRoot==NULL){
            return false;
        }
        return (root->val == subRoot->val && isIdentical(root->left,subRoot->left) && isIdentical(root->right,subRoot->right));
    }
};