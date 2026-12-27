class Solution {
    bool dfs(TreeNode* root, int k, unordered_set<int>& seen) {
        if (root == nullptr) return false;
        if (seen.count(k - root->val)) return true;
        seen.insert(root->val);
        return dfs(root->left, k, seen) || dfs(root->right, k, seen);
    }

public:
    bool findTarget(TreeNode* root, int k) {
        unordered_set<int> seen;
        return dfs(root, k, seen);
    }
};