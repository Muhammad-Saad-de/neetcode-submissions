class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()){
            return false;
        }
        int freqS[26]={};
        int freqT[26]={};
        for(int c : s){
            freqS[c-'a']++;
        }
        for(int c : t){
            freqT[c-'a']++;
        }
        for(int i=0; i< 26; i++){
            if(freqS[i]!=freqT[i]){
                return false;
            }
        }
        return true;
    }
};
