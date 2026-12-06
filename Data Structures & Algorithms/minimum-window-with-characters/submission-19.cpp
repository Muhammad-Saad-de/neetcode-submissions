class Solution {
public:
    string minWindow(string s, string t) {
        int shortest = s.length() + 1;
        int bestStart = 0;
        int seen = 0;
        int l = 0;

        unordered_map<char, int> freq;
        for(char c : t){
            freq[c]++;
        }

        for (int r=0; r<s.length(); r++){
            if(freq.contains(s[r])){
                if(freq[s[r]]>0){
                    seen++; // if this contributes
                }
                freq[s[r]]--;
            }
            while(l < r && (!freq.contains(s[l]) || freq.contains(s[l]) && freq[s[l]]<0)){
                if(!freq.contains(s[l])){
                    l++;
                }else if(freq[s[l]]<0){
                    freq[s[l]]++;
                    l++;
                }
            }
            if(seen == t.length()){
                if(shortest > r-l+1){
                    bestStart = l;
                    shortest = r-l+1;
                }
                if(freq.contains(s[l])){
                    if(freq[s[l]]>=0){
                        seen--;
                    }
                    freq[s[l]]++;
                    l++;
                    while(l < r && !freq.contains(s[l])){
                        l++;
                    }
                }
            }
        }
        return shortest == s.length()+1 ? "" : s.substr(bestStart, shortest);
    }
};
