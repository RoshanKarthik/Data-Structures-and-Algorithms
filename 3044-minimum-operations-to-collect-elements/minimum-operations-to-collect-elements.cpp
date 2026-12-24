class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_set<int>s;
        int i;
        int cnt = 0;
        for(i=n-1; i>=0; i--){
            if(nums[i] <= k){
                if(s.find(nums[i]) != s.end()) continue;
                else cnt++;
                s.insert(nums[i]);
            }
            if(cnt == k) break;
        }

        return n-i;
    }
};