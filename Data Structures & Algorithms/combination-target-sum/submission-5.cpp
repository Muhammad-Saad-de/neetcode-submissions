class Solution {
    vector<vector<int>> res;
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> comb;
        backtrack(0, 0, comb, nums, target);
        return res;
    }

    void backtrack(int i, int sum, vector<int>& comb, vector<int>& nums, int target){
        if(sum > target){
            return;
        }
        if(sum == target){
            res.push_back(comb);
            return;
        }
        if(i >= nums.size()){
            return;
        }
        backtrack(i+1, sum, comb, nums, target);
        comb.push_back(nums[i]);
        backtrack(i, sum + nums[i], comb, nums, target);
        comb.pop_back();
    }
};
