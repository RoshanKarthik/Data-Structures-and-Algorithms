class Solution {
public:
    int secondHighest(string s) {
        set<int>st;
        for(char ch : s){
            if(isdigit(ch)) st.insert(ch-'0');
        }
        if(st.size() < 2) return -1;
        for(auto it : st){
            if(st.size() == 2) break;
            st.erase(it);
        }
        return *st.begin();
    }
};