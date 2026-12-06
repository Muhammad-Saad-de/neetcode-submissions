class Solution {
public:
    bool isValid(string s) {
        stack<char> bracks;
        for (char c : s){
            switch(c){
                case '(':
                case '[':
                case '{':
                    bracks.push(c);
                    break;
                case '}':
                    if(!bracks.empty() && bracks.top() == '{'){
                        bracks.pop();
                    }else{
                        return false;
                    }
                    break;
                case ']':
                if(!bracks.empty() && bracks.top() == '['){
                        bracks.pop();
                    }else{
                        return false;
                    }
                    break;
                case ')':
                    if(!bracks.empty() && bracks.top() == '('){
                        bracks.pop();
                    }else{
                        return false;
                    }
                    break;
                default:
                    break;
            }
        }
        return bracks.empty();
    }
};
