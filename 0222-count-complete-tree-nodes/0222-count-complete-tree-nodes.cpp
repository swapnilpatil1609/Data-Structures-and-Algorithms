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
    int lh(TreeNode* root){
        if(root==NULL) return 0;
        int ht = 0;
        while(root){
            ht++;
            root=root->left;
        }
        return ht;
    }
    int rh(TreeNode* root){
        if(root==NULL) return 0;
        int ht = 0;
        while(root){
            ht++;
            root=root->right;
        }
        return ht;
    }
    int countNodes(TreeNode* root) {
        if(root==NULL) return 0;
        int l = lh(root);
        int r = rh(root);
        if(l==r) return pow(2,l)-1;
        return 1 + countNodes(root->left) + countNodes(root->right);
    }
};