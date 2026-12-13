class Solution {
    unordered_map<int, pair<int,int>> dp;
    int res = INT_MIN;
public:
    int maxProduct(vector<int>& nums) {
        f(nums, nums.size()-1);
        return res;
    }
private:
    pair<int,int> f(vector<int>& nums, int i){
        if(i == 0){
            res = max(res, nums[0]);
            return {nums[0],nums[0]};
        }
        if(dp.count(i)) return dp[i];


        int maxi = max(nums[i], max(nums[i] * f(nums, i-1).first, nums[i] * f(nums, i-1).second));
        res = max(res, maxi);
        int mini = min(nums[i], min(nums[i] * f(nums, i-1).first, nums[i] * f(nums, i-1).second));
        dp[i] = {maxi, mini};
        return dp[i];
    }
};
