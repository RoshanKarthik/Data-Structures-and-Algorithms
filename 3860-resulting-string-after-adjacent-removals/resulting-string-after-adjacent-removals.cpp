class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        stack<char>st;
        st.push(s[0]);
        for(int i=1; i<n; i++){
            if(!st.empty()){
                char ch = st.top();
                int a = (ch-'a');
                int b = (s[i]-'a');
                if(abs(a-b)==1 || ch == 'a' && s[i] == 'z' || ch == 'z' && s[i] == 'a'){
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