class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int i = 0;
        vector<vector<int>> ans;
        while (i < nums.size()-1 && nums[i] <= 0){
            int l = i+1;
            int r = nums.size()-1;
            while(l<r){
                if(nums[l] + nums[r] + nums[i] == 0){
                    ans.push_back({nums[i], nums[l], nums[r]});
                    l++;
                    r--;
                    while(l <nums.size() && nums[l-1] == nums[l]){
                        l++;
                    }
                }else if(nums[l] + nums[r] + nums[i] < 0){
                    l++;
                }else if(nums[l] + nums[r] + nums[i] > 0){
                    r--;
                }
            }
            i++;
            while(i < nums.size() && nums[i-1] == nums[i]){
                i++;
            }
        }
        
        return ans;
    }
};
