
class Solution {
public:
    int dia = 0;

    int levels(TreeNode* root) {
        if (root == NULL) return 0;

        int l = levels(root->left);
        int r = levels(root->right);

        dia = max(dia, l + r);

        return 1 + max(l, r);
    }

    int diameterOfBinaryTree(TreeNode* root) {
        levels(root);
        return dia;
    }
};
