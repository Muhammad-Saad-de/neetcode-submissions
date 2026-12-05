class Solution {
public:
    int characterReplacement(string s, int k) {
        int res = 0;
        int i = 0;
        unordered_map<char, int> freq;
        char maxfreq = s[i];
        for(int j=0; j<s.length(); j++){
            freq[s[j]]++;
            int len = j-i+1;
            if(freq[s[j]] > freq[maxfreq]){
                maxfreq = s[j];
            }
            while(i < s.length() && len-freq[maxfreq] > k){
                freq[s[i]] -= 1;
                i++;
                for(auto [c, f] : freq){
                    if(f > freq[maxfreq]){
                        maxfreq = c;
                    }
                }
                len = j-i+1;
            }
            res = max(res, len);
        }
        return res;
    }
};
