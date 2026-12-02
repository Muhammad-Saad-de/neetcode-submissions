class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,vector<int>> m;
        for(int i=0; i<nums.size(); i++){
            m[nums[i]].push_back(i);
            int diff = target-nums[i];
            if(m.count(diff)){
                if(diff == nums[i]){
                    if(m[nums[i]].size()>1){
                        return {m[nums[i]][0], m[nums[i]][1]};
                    }
                }else{
                    return {m[diff][0], i};
                }
            }
        }
        return {};
    }
};
