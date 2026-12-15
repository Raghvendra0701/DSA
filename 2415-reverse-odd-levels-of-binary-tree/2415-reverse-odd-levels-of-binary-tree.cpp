class Solution {
public:
    int levels(TreeNode* root) {
        if (root == NULL) return 0;

        return 1 + max(levels(root->left), levels(root->right));
    }

    void nthlevel(TreeNode* root, int curr, int level,
                  vector<TreeNode*>& ans) {
        if (root == NULL) return;

        if (curr == level) {
            ans.push_back(root);
            return;
        }

        nthlevel(root->left, curr + 1, level, ans);
        nthlevel(root->right, curr + 1, level, ans);
    }

    TreeNode* reverseOddLevels(TreeNode* root) {
        int n = levels(root);

        for (int i = 1; i <= n; i++) {
            vector<TreeNode*> ans;

            nthlevel(root, 1, i, ans);

            vector<int> temp;

            for (auto node : ans) {
                temp.push_back(node->val);
            }
            if (i % 2 == 0) {
                reverse(temp.begin(), temp.end());
            }
            for (int j = 0; j < ans.size(); j++) {
                ans[j]->val = temp[j];
            }
        }

        return root;
    }
};