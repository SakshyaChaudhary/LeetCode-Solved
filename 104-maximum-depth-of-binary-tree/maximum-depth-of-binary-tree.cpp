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
    int maxDepth(TreeNode* root){
        return Height(root);        
    }
    int Height(TreeNode* root){
        if(root==NULL){
            return 0;
        }
        int leftHt=Height(root->left);
        int rightHt=Height(root->right);
        return max(leftHt,rightHt)+1;
    }
};