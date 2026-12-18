/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q){
        vector<TreeNode*> pPath;
        vector<TreeNode*> qPath;
        getPath(root,p,pPath);
        getPath(root,q,qPath);
        int size=(pPath.size()>qPath.size())?qPath.size():pPath.size();
        TreeNode* out=0;
        for(int i=0;i<size;i++){
            if(pPath[i]->val!=qPath[i]->val){
                break;
            }
            out=pPath[i];
        }
        return out;        
    }
    bool getPath(TreeNode* root, TreeNode* Node, vector<TreeNode*> &Path){
        if(root==NULL){
            return false;
        }
        Path.push_back(root);
        if(root->val==Node->val){
            return true;
        }
        bool out=getPath(root->left,Node,Path) || getPath(root->right,Node,Path);
        if(!out){
            Path.pop_back();
        }
        return out;
    }
};