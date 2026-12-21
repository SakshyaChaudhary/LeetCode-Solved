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
    TreeNode* searchBST(TreeNode* root, int val) {
        TreeNode* subRoot=NULL;
        search(root,val,subRoot);
        return subRoot;        
    }
    TreeNode* search(TreeNode* root, int val,TreeNode* &subRoot){
        if(root==NULL){
            return NULL;
        }
        if(root->val==val){
            subRoot=root;
            return root;
        }
        if(root->val>val){
            search(root->left,val,subRoot);
        }
        else{
            search(root->right,val,subRoot);

        }
        return NULL;
    }
};