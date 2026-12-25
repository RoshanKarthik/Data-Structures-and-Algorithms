class Solution {
public:
    vector<int> diStringMatch(string s) {
        int n=s.size();
        vector<int>ans;
        int i=0;
        int j=n;
        for(char c : s){
            if(c == 'I') ans.push_back(i++);
            else ans.push_back(j--);
        }
        ans.push_back(i);
        return ans;
    }
};