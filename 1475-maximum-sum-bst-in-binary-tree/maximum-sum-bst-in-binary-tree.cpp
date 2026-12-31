class Solution {
    struct Info {
        bool isBST;
        int mini;
        int maxi;
        int sum;
    };
    int ans = 0;

    Info solve(TreeNode* root) {
        if (root == nullptr) return {true, INT_MAX, INT_MIN, 0};

        Info left = solve(root->left);
        Info right = solve(root->right);

        if (left.isBST && right.isBST && left.maxi < root->val && root->val < right.mini) {
            int sum = left.sum + right.sum + root->val;
            ans = max(ans, sum);
            return {true, min(root->val, left.mini), max(root->val, right.maxi), sum};
        }
        return {false, 0, 0, 0};
    }

public:
    int maxSumBST(TreeNode* root) {
        solve(root);
        return ans;
    }
};