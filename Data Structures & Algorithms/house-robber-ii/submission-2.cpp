class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return nums[0];
        int notSkip = f(nums, 0, n-2);
        int skip = f(nums, 1, n-1);
        return max(skip, notSkip);
    }
private:
    int f(vector<int>& nums, int l, int r){
        int prev1 = 0;
        int prev2 = 0;
        for(int i = r; i>=l; i--){
            int curr = max(prev1, prev2 + nums[i]);
            prev2 = prev1;
            prev1 = curr;
        }
        return prev1;
    }
};
