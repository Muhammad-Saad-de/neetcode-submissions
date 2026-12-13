class Solution {
    vector<int> dp;
public:
    int rob(vector<int>& nums) {
        if(nums.size()==1) return nums[0];
        dp = vector<int>(nums.size(), -1);
        int notSkip = f(nums, 0, (int)nums.size()-2);
        dp.assign(nums.size(), -1);
        int skip = f(nums, 1, (int)nums.size()-1);
        return max(skip, notSkip);
    }
private:
    int f(vector<int>& nums, int l, int r){
        if(l > r) return 0;

        if(dp[l] != -1) return dp[l];
        
        dp[l] = max(nums[l] + f(nums, l+2, r), f(nums, l+1, r));
        
        return dp[l];
    }
};
