class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& arr) {
        int n = arr.size();
        vector<int> ans(n,-1);

        for(int i =0; i<n; i++) {
            for(int j =i+1; j<i+n; j++) {
                if(arr[j%n] > arr[i]) {
                    ans[i] = arr[j%n];
                    break;
                }
            }
        }

        return ans;
    }
};