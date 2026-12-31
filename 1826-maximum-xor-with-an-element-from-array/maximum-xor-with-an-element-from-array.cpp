class Solution {
    struct TrieNode {
        TrieNode* child[2] = {};
    };

    void insert(TrieNode* root, int num) {
        TrieNode* node = root;
        for (int i = 31; i >= 0; i--) {
            int bit = (num >> i) & 1;
            if (node->child[bit] == nullptr) {
                node->child[bit] = new TrieNode();
            }
            node = node->child[bit];
        }
    }

    int getMax(TrieNode* root, int num) {
        TrieNode* node = root;
        int ans = 0;
        for (int i = 31; i >= 0; i--) {
            int bit = (num >> i) & 1;
            if (node->child[1 - bit] != nullptr) {
                ans = ans | (1 << i);
                node = node->child[1 - bit];
            }
            else {
                node = node->child[bit];
            }
        }
        return ans;
    }

public:
    vector<int> maximizeXor(vector<int>& nums, vector<vector<int>>& queries) {
        int n = nums.size();
        int m = queries.size();
        sort(nums.begin(), nums.end());

        vector<vector<int>> offline;
        for (int i = 0; i < m; i++) {
            offline.push_back({queries[i][1], queries[i][0], i});
        }
        sort(offline.begin(), offline.end());

        TrieNode* root = new TrieNode();
        vector<int> ans(m, -1);
        int index = 0;
        for (auto& it : offline) {
            while (index < n && nums[index] <= it[0]) {
                insert(root, nums[index]);
                index++;
            }
            if (index > 0) {
                ans[it[2]] = getMax(root, it[1]);
            }
        }
        return ans;
    }
};