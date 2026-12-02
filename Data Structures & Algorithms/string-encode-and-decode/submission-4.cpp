class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded_string = "";
        for (string s : strs){
            encoded_string += to_string(s.length());
            encoded_string += '#';
            encoded_string += s;
        }
        return encoded_string;
    }

    vector<string> decode(string s) {
        vector<string> decoded_strs;
        int start = 0;
        int end;
        while(s.find('#',start) != string::npos){
            end = s.find('#',start);
            int len = stoi(s.substr(start,end-start));
            start = end + 1;
            end = start + len;
            decoded_strs.push_back(s.substr(start,len));
            start=end;
        }
        return decoded_strs;
    }
};
