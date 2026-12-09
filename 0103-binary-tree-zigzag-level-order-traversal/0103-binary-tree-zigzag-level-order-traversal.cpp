class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> ans;

        if(root == NULL) {
            return ans;
        }

        bool ltor = true;
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()) {
            int size = q.size();
            vector<int> temp(size);

            for(int i = 0; i < size; i++) {
                TreeNode* frontNode = q.front();
                q.pop();

                int index = ltor ? i : size - i - 1;
                temp[index] = frontNode->val;

                if(frontNode->left)
                    q.push(frontNode->left);

                if(frontNode->right)
                    q.push(frontNode->right);
            }

            ans.push_back(temp);
            ltor = !ltor;
        }

        return ans;
    }
};