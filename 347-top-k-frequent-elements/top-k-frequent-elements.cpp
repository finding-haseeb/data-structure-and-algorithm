class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> mpp;
        for ( int i =0; i < n ; i ++) {
            mpp[nums[i]]++;
        }
        vector<pair<int,int>> arr;
        for( auto it = mpp.begin(); it!= mpp.end(); it++) {
            arr.push_back({it-> second, it-> first});
        }
        sort( arr.begin() , arr.end(), greater<pair<int,int>>());
        vector<int>ans;
        for ( int i =0; i < k ; i++) {
            ans.push_back(arr[i].second);
        }
        return ans;
    }
};