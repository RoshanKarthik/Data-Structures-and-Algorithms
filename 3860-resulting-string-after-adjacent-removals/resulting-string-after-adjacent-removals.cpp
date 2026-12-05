class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        stack<char>st;
        st.push(s[0]);
        for(int i=1; i<n; i++){
            if(!st.empty()){
                if(abs((s[i]-'a')-(st.top()-'a'))==1 || s[i] == 'a' && st.top() == 'z' || s[i] == 'z' && st.top() == 'a'){
                    st.pop();
                    continue;
                }
            }
            st.push(s[i]);                          
        }
        string ss="";
        while(!st.empty()){
            ss += st.top();
            st.pop();
        }

        reverse(ss.begin(),ss.end());
        return ss;
    }
};