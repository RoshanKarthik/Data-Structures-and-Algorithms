class Solution {
private:
    vector<int> NSE(vector<int>& heights, int n){
        vector<int>nse(n);
        stack<int>st;
        for(int i=n-1; i>=0; i--){
            int curr = heights[i];
            while(!st.empty() && heights[st.top()] >= curr) st.pop();
            nse[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        return nse;
    }

    // vector<int> PSE(vector<int>& heights, int n){
    //     vector<int>pse(n);
    //     stack<int>st;
    //     for(int i=0; i<n; i++){
    //         int curr = heights[i];
    //         while(!st.empty() && heights[st.top()] >= curr) st.pop();
    //         pse[i] = st.empty() ? -1 : st.top();
    //         st.push(i);
    //     }
    //     return pse;
    // }
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        vector<int>nse = NSE(heights,n);
        //vector<int>pse = PSE(heights,n);
        int area = 0;
        stack<int>st;
        for(int i=0; i<n; i++){
            int curr = heights[i];
            while(!st.empty() && heights[st.top()] >= curr) st.pop();
            int pse = st.empty() ? -1 : st.top();
            st.push(i);
            area = max(area,heights[i]*(nse[i]-pse-1));
        }
        return area;
    }
    
};