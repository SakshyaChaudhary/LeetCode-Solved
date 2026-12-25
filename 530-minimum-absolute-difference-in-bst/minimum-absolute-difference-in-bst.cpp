class Solution {
public:
    int getMinimumDifference(TreeNode* root) {
        int minValue = INT_MAX;
        Diff(root, minValue);
        return minValue;
    }

    pair<int,int> Diff(TreeNode* root, int &minValue) {
        if(root == NULL) {
            return {INT_MAX, INT_MIN};
        }

        pair<int,int> left = Diff(root->left, minValue);
        pair<int,int> right = Diff(root->right, minValue);

        if(root->left)
            minValue = min(minValue, root->val - left.second);

        if(root->right)
            minValue = min(minValue, right.first - root->val);

        return {
            min(root->val, left.first),
            max(root->val, right.second)
        };
    }
};