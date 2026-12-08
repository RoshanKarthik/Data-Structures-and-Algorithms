using ll = long long;
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<ll>prefix(n);
        prefix[0] = nums[0];
        for(int i=1; i<n; i++){
            prefix[i] = prefix[i-1] + nums[i];
        }
        ll totalSum = prefix[n-1];
        int ans = 0;
        int mini = INT_MAX;
        for(int i=0; i<n; i++){
            ll first = prefix[i]/(i+1);
            ll last = (i != n-1) ? (totalSum-prefix[i])/(n-i-1) : 0;
            ll diff = abs(first-last);
            if(diff == 0) return i;
            if(diff < mini) {
                mini = diff;
                ans = i;
            }
        }
        return ans;
    }
};