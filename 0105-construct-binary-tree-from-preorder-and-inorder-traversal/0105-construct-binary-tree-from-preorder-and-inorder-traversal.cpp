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
    int findPosition(vector<int>& in,int element, int n){
        for(int i=0;i<n;i++){
            if(in[i]==element){
                return i;
            }
        }
        return -1;
    }
    TreeNode* solve(vector<int>& in,vector<int>& pre,int& index, int inStart,int inEnd,int n){
        if(index>=n || inStart>inEnd){
            return NULL;
        }
        int element=pre[index++];
        TreeNode* root=new TreeNode(element);
        int position = findPosition(in,element,n);
        root->left=solve(in,pre,index,inStart,position-1,n);
        root->right=solve(in,pre,index,position+1,inEnd,n);
        return root;
    }
    TreeNode* buildTree(vector<int>& pre, vector<int>& in) {
        int preIndex=0;
        int n=in.size();
        return solve(in,pre,preIndex,0,n-1,n);
    }
};