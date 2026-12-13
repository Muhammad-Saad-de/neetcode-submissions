class Solution {
    unordered_map<int, pair<int,int>> dp;
    int res = INT_MIN;
public:
    int maxProduct(vector<int>& nums) {
        if(nums.size() == 0) return -1;
        int hi = 1;
        int lo = 1;
        int res = nums[0];
        for(int x : nums){
            int a = hi*x;
            int b = lo*x;
            hi = max(x, max(a, b));
            lo = min(x, min(a, b));
            res = max(res, hi);
        }
        return res;
    }
};
