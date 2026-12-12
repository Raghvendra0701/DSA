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
    int minimumdepth(TreeNode* root){
        if(root==NULL) return 0;
        if(root->left == NULL)
            return 1 + minimumdepth(root->right);

        if(root->right == NULL)
            return 1 + minimumdepth(root->left);
        return 1+min(minimumdepth(root->left),minimumdepth(root->right));
    }
    int minDepth(TreeNode* root) {
        return minimumdepth(root);
    }
};