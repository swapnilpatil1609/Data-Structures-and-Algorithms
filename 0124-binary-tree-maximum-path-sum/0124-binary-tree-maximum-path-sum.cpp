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
    int h(TreeNode* root,int &maxi){
        if(root==NULL) return 0;
        int l = h(root->left,maxi);
        int r = h(root->right,maxi);
        if(l<0) l=0;
        if(r<0) r=0;
        maxi = max(maxi,root->val+l+r);
        return root->val + max(l,r);
    }
    int maxPathSum(TreeNode* root) {
        if(root==NULL) return 0;
        int maxi = INT_MIN;
        h(root,maxi);
        return maxi;
    }
};