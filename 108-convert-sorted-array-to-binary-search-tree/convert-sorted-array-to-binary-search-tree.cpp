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
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        return BST(nums,0,nums.size());
        
    }
    TreeNode* BST(vector<int>& nums,int min,int max){
        if(min==max){
            return NULL;
        }
        int mid=(min+max)/2;
        TreeNode* Node=new TreeNode(nums[mid]);
        Node->left=BST(nums,min,mid);
        Node->right=BST(nums,mid+1,max);
        return Node;
    }
};