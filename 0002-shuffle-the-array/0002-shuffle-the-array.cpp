class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> ans(nums.size());
        int i = 0;
        int j = n;
        for (int k = 0; k < nums.size(); k = k + 2) {
            ans[k] = nums[i];
            ans[k + 1] = nums[j];
            i++;
            j++;
        }
        return ans;
    }
};