class Solution {
public:
    int findPosition(vector<int>& in, int element, int n) {
        for(int i = 0; i < n; i++) {
            if(in[i] == element) {
                return i;
            }
        }
        return -1;
    }

    TreeNode* solve(vector<int>& in, vector<int>& post, int &index,
                    int inStart, int inEnd, int n) {

        if(index < 0 || inStart > inEnd) {
            return NULL;
        }

        int element = post[index--];
        TreeNode* root = new TreeNode(element);

        int position = findPosition(in, element, n);

        root->right = solve(in, post, index, position + 1, inEnd, n);
        root->left = solve(in, post, index, inStart, position - 1, n);

        return root;
    }

    TreeNode* buildTree(vector<int>& in, vector<int>& post) {
        int n = in.size();
        int postIndex = n - 1;

        return solve(in, post, postIndex, 0, n - 1, n);
    }
};