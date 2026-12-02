class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        
        vector<int> output(nums.size(),1);

        int prefix = 1;
        int suffix = 1;
        for(int i=0;i<nums.size();i++){
            output[i]*=prefix;
            output[nums.size()-i-1]*=suffix;
            prefix =prefix*nums[i];
            suffix= suffix*nums[nums.size()-i-1];
        }

        return output;
    }
};
