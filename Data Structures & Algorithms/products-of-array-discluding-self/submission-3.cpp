class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int zero_count = 0;
        vector<int> output(nums.size(), 1);
        int prod=1;
        for (int n : nums){
            if(n == 0){
                zero_count++;
            }else{
                prod *= n;
            }
            if (zero_count>1){
                prod = 0;
                break;
            }
        }
        for (int i=0;i<nums.size();i++){
            if(nums[i] == 0){
                output[i]=prod;
            }else{
                if(zero_count==0){
                    output[i]=prod/nums[i];
                }else{
                    output[i]=0;
                }
            }
        }

        return output;
    }
};
