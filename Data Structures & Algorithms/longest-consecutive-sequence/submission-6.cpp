class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty())
            return 0;
        unordered_set<int> s(nums.begin(),nums.end());

        int maxsize = 0;
        int size;
        for (int  x : s){
            if(s.contains(x-1)){
                continue;
            }else{
                int curr = x;
                size = 1;
                while(s.contains(curr+1)){
                    size++;
                    curr = curr + 1;
                }
                if(maxsize < size){
                    maxsize = size;
                }
            }
        }
        
        return maxsize;
    }
};
