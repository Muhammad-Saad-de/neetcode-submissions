class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()){
            return false;
        }
        bool flag;
        for (int i : s){
            flag = false;
            for(int j=0; j<t.length(); j++){
                if (i==t[j]){
                    flag = true;
                    t[j]='/n';
                    break;
                }
            }
            if (!flag){
                return false;
            }
        }
        return true;
    }
};
