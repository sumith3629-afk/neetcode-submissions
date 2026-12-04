class Solution {
public:
    int dfs(TreeNode* root, int maxsofar) {
        if (!root) {
            return 0;
        }

        int count = 0;

        if (root->val >= maxsofar) {
            count = 1;
        }

        maxsofar = max(maxsofar, root->val);

        int left = dfs(root->left, maxsofar);
        int right = dfs(root->right, maxsofar);

        return count + left + right;
    }

    int goodNodes(TreeNode* root) {
        return dfs(root, INT_MIN);
    }
};