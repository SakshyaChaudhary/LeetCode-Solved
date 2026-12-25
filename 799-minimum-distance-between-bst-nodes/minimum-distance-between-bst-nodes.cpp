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
    int ans = INT_MAX;
    int prev = -1;

    int minDiffInBST(TreeNode* root) {
        Inorder(root);
        return ans;
        
    }
    void Inorder(TreeNode* root) {
        if (root == NULL) return;

        Inorder(root->left);

        if (prev != -1)
            ans = min(ans, root->val - prev);

        prev = root->val;

        Inorder(root->right);
    }
};