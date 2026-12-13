class Solution {
    vector<int> dp;
public:
    int rob(vector<int>& nums) {
        dp = vector<int>(nums.size(), -1);
        return helper(nums, 0);
    }
private:
    int helper(const vector<int>& nums, int i){
        if(i >= nums.size()) return 0;
        if(dp[i] != -1) return dp[i];
        dp[i] = max(nums[i] + helper(nums, i+2), helper(nums, i+1));
        return dp[i];
    }
};
