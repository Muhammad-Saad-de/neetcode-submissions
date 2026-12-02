class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,vector<int>> m;
        for(int i=0; i<nums.size(); i++){
            m[nums[i]].push_back(i);
        }
        for(int i=0; i<nums.size(); i++){
            if(m.count(target-nums[i])){
                if (target-nums[i] == nums[i]){
                    if(m[nums[i]].size() != 1){
                        return {m[nums[i]][0], m[nums[i]][1]};
                    }
                }else{
                    return {min(m[nums[i]][0],m[target-nums[i]][0]), max(m[nums[i]][0],m[target-nums[i]][0])};
                }
                
            }
        }
        return {};
    }
};
