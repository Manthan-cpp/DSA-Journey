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
    int sum=0;
    int solve(TreeNode* curr,TreeNode* parent){
        if(curr==NULL){
            return 0;
        }
        if(parent!=NULL && curr->right==NULL && curr->left==NULL && parent->left==curr){
            return curr->val;
        }
        int left=solve(curr->left,curr);
        int right=solve(curr->right,curr);
        return right+left;
    }
    int sumOfLeftLeaves(TreeNode* root) {
        return solve(root,NULL);
    }
};