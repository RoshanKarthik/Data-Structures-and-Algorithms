class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp = "";
        for(string str : words){
            temp += str;
            if(temp == s){
                return true;
            }
        }
        return false;
    }
};