class Solution {
public:
    bool solve(TreeNode* root, int targetSum, int currSum) {

        if(root == NULL) return false;

        currSum = currSum + root->val;

        if(root->left == NULL && root->right == NULL) {
            return currSum == targetSum;
        }

        return solve(root->left, targetSum, currSum) ||
               solve(root->right, targetSum, currSum);
    }

    bool hasPathSum(TreeNode* root, int targetSum) {
        return solve(root, targetSum, 0);
    }
};