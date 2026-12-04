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
    pair<int,int> rec(TreeNode* root){
        if(root==NULL) return {0,0};
        auto l=rec(root->left);
        auto r=rec(root->right);
        int rob=root->val+l.second+r.second;
        int notrob=max(l.first,l.second)+max(r.first,r.second);
        return {rob,notrob};
    }
    int rob(TreeNode* root) {
        auto ans=rec(root);
        return max(ans.first,ans.second);
    }
};