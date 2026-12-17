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
    int depth=0;
    // int maxDepth(TreeNode* root){
    //     if(root==NULL){
    //         return 0;
    //     }
    //     return max(maxDepth(root->left),maxDepth(root->right))+1;
    // }
    void findSum(TreeNode* root,int curr){
        if(root!=NULL){
            if(curr>depth){
                sum=0;
                depth=curr;
            }
            if(curr==depth){
                sum+=root->val;
            }
            findSum(root->left,curr+1);
            findSum(root->right,curr+1);
        }
    }
    int deepestLeavesSum(TreeNode* root) {
        // int depth = maxDepth(root);
        findSum(root,1);
        return sum;
    }
};