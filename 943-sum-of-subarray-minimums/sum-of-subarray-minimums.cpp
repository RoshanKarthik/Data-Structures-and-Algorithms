class Solution {
private:
    vector<int> NextSmallerElement(vector<int>&arr, int n){
        stack<int>st;
        vector<int>NSE(n);
        for(int i=n-1; i>=0; i--){
            int curr = arr[i];
            while(!st.empty() && arr[st.top()] >= curr){
                st.pop();
            }
            NSE[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        return NSE;
    }

    vector<int> PreviousSmallerOrEqualElement(vector<int>&arr, int n){
        stack<int>st;
        vector<int>PSE(n);
        for(int i=0; i<n; i++){
            int curr = arr[i];
            while(!st.empty() && arr[st.top()] > curr){
                st.pop();
            }
            PSE[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        return PSE;
    }
public:
    int mod = 1e9+7;
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        vector<int>NSE = NextSmallerElement(arr,n);
        vector<int>PSE = PreviousSmallerOrEqualElement(arr,n);
        int sum = 0;

        for(int i=0; i<n; i++){
            int left = i - PSE[i];
            int right = NSE[i] - i;
            sum = (sum + (right * left * 1LL * arr[i]) % mod) % mod;
        }

        return sum;
    }
};