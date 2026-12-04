class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int i = 0;
        vector<vector<int>> ans;
        while (i < nums.size() && nums[i] <= 0){
            unordered_map<int,int> m;
            for(int j=i+1; j<nums.size(); j++){
                int diff = -nums[i]-nums[j];
                if(m.count(diff)){
                    ans.push_back({nums[i],nums[j],diff});
                    while(j < nums.size()-1 && nums[j+1] == nums[j]){
                    j++;
                    }
                }
            m[nums[j]] = j;
            
            }
            i++;
            while(i < nums.size() && nums[i-1] == nums[i]){
                i++;
            }
        }
        
        return ans;
    }
};
