class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        unordered_map<string, vector<string>> mpp;
        for (int i = 0; i < n; i++) {
            string key = strs[i];
            sort(key.begin(), key.end());
            mpp[key].push_back(strs[i]);
        }
        vector<vector<string>> ans;
        for (auto it = mpp.begin(); it != mpp.end(); it++) {
            ans.push_back(it->second);
        }
        return ans;
    }
};