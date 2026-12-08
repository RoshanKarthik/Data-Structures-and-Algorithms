using ll = long long;
class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        int n = nums.size();
        vector<ll>prefix(n);
        prefix[0] = nums[0];
        for(int i=1; i<n; i++){
            prefix[i] = nums[i] + prefix[i-1];
        }
        ll totalSum = prefix[n-1];
        int valid = 0;
        for(int i=0; i<n-1; i++){
            ll first = prefix[i];
            ll last = totalSum-prefix[i];
            if(first >= last) valid++;
        }
        return valid;
    }
};