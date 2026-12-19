class Solution {
public:
    unordered_map<long long, int> mp;

    int solve(TreeNode* root, long long sum, int targetSum) {
        if(root == NULL) {
            return 0;
        }

        sum += root->val;

        int ans = mp[sum - targetSum];

        mp[sum]++;

        ans += solve(root->left, sum, targetSum);
        ans += solve(root->right, sum, targetSum);

        mp[sum]--;

        return ans;
    }

    int pathSum(TreeNode* root, int targetSum) {
        mp.clear();
        mp[0] = 1;

        return solve(root, 0, targetSum);
    }
};