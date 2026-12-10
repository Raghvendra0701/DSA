class Solution {
public:
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> result;
        if (!root) return result;

        stack<pair<TreeNode*, string>> st;
        st.push({root, to_string(root->val)});

        while (!st.empty()) {
            auto current = st.top();
            st.pop();

            TreeNode* node = current.first;
            string path = current.second;

            // If leaf node
            if (!node->left && !node->right) {
                result.push_back(path);
            }

            // Push right child first (so left is processed first)
            if (node->right) {
                st.push({node->right, path + "->" + to_string(node->right->val)});
            }

            if (node->left) {
                st.push({node->left, path + "->" + to_string(node->left->val)});
            }
        }

        return result;
    }
};