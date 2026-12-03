class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int> mp;
        
        int res = 0;
        for (int num : nums){
            if(!mp.contains(num)){
                int right = mp.contains(num+1) ? mp[num+1] : 0;
                int left = mp.contains(num-1) ? mp[num-1] : 0;
                int length = right + left + 1;
                mp[num] = length;
                mp[num-left]=length;
                mp[num+right]=length;
                res = max(length, res);
            }
        }
        return res;
    }
};
