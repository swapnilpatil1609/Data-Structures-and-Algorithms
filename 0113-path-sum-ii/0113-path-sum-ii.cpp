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
    void dfs(TreeNode* root,int sum,int targetSum,vector<int> a,vector<vector<int>> &ans){
        if(root==NULL) return;
        sum+=root->val;
        a.push_back(root->val);
        if(root->left==NULL && root->right==NULL && sum==targetSum){
                ans.push_back(a);
        }
        dfs(root->left,sum,targetSum,a,ans);
        dfs(root->right,sum,targetSum,a,ans);
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<int> a;
        vector<vector<int>> ans;
        dfs(root,0,targetSum,a,ans);
        return ans;
    }
};