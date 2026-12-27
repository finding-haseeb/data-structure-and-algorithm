class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int dip = n - 2;
        while (dip >= 0 && nums[dip] >= nums[dip + 1]) dip--;

        if (dip >= 0) {
            int i = n - 1;
            while (nums[i] <= nums[dip]) i--;
            swap(nums[i], nums[dip]);
        }
        reverse(nums.begin() + dip + 1, nums.end());
    }
};