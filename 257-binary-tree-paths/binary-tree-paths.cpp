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
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> ans;
        string curr="";
        Path(root,ans,curr);
        return ans;        
    }
    void Path(TreeNode* root,vector<string> &ans,string &curr){
        int size=curr.size();
        if(root==NULL){
            return;
        }
        if(curr.size()==0){
            curr+=to_string(root->val);
        }
        else{
            curr += "->" + to_string(root->val);
        }
        if(root->left==NULL && root->right==NULL){
            ans.push_back(curr);
            curr.resize(size);
            return;
        }
        Path(root->left,ans,curr);
        Path(root->right,ans,curr);
        curr.resize(size);      
    }

};