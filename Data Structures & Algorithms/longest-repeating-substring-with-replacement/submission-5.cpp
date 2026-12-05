class Solution {
public:
    int characterReplacement(string s, int k) {
        int res = 0;
        int i = 0;
        vector<int> freq(26, 0);
        int maxfreq = 0;
        for(int j=0; j<s.length(); j++){
            freq[s[j]-'A']++;
            int len = j-i+1;
            if(freq[s[j]-'A'] > maxfreq){
                maxfreq = freq[s[j]-'A'];
            }
            while(i < s.length() && len-maxfreq > k){
                freq[s[i]-'A'] -= 1;
                i++;
                len = j-i+1;
            }
            res = max(res, len);
        }
        return res;
    }
};
