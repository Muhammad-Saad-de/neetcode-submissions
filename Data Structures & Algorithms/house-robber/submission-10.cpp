class Solution {
    vector<int> dp;
public:
    int rob(vector<int>& nums) {
        int prev2 = 0; // stores i + 2
        int prev1 = 0; // stores i + 1
        for(int i = nums.size()-1; i>=0; i--){
            int curr = max(prev1, nums[i] + prev2);
            prev2 = prev1;
            prev1 = curr;
        }
        return prev1;
    }
};
