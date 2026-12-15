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
    int maxLevelSum(TreeNode* root) {
        vector<vector<int>> ans;
        if(root==NULL) return 0;
        queue<TreeNode*> q;
        q.push(root);
        while(q.size()>0){
            int n=q.size();
            vector<int> level;
            for(int i=0;i<n;i++){
                TreeNode* temp=q.front();
                q.pop();
                level.push_back(temp->val);
                if(temp->left!=NULL) q.push(temp->left);
                if(temp->right!=NULL) q.push(temp->right);
            }
            ans.push_back(level);
        }
        int mx=INT_MIN;
        int level=0;
        for(int i=0;i<ans.size();i++){
            int sum=0;
            for(int j=0;j<ans[i].size();j++){
                sum=sum+ans[i][j];
            }
            if(sum>mx){
                mx=sum;
                level=i+1;
            }
        }
        return level;
    }
};