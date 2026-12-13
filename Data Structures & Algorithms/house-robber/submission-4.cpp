class Solution {
    unordered_map<int, int> dp;
public:
    int rob(vector<int>& nums) {
        return helper(nums, 0);
    }
private:
    int helper(const vector<int>& nums, int i){
        if(i >= nums.size()) return 0;
        if(dp.contains(i)) return dp[i];
        dp[i] = max(nums[i] + helper(nums, i+2), helper(nums, i+1));
        return dp[i];
    }
};
