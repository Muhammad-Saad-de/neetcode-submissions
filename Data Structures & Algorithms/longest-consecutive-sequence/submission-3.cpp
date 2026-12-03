class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty())
            return 0;

        sort(nums.begin(),nums.end());
        
        vector<vector<int>> tracks = {{nums[0]}};
        int nt=0;
        for (int i=1; i<nums.size(); i++){
            if(nums[i] == tracks[nt][tracks[nt].size()-1]){
                continue; // duplicate
            }else if(nums[i] ==  tracks[nt][tracks[nt].size()-1] + 1){ // found next
                tracks[nt].push_back(nums[i]);
            }else{ // new start
                tracks.push_back({nums[i]});
                nt++;
            }
        }
        int max = 0;
        for (vector<int> t : tracks){
            if(max<t.size()){
                max = t.size();
            }
        }

        return max; 
    }
};
