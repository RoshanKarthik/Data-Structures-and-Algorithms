class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        vector<string> ans;
        unordered_set<int>s;
        for(int x : target) s.insert(x);
        int j=1;
        for(int i=1; i<=target[target.size()-1]; i++){
            if(s.find(i) != s.end()){
                ans.push_back("Push");
                
            }
            else{
                ans.push_back("Push");
                ans.push_back("Pop");
            }
        }
        return ans;
    }
};