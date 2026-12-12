class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end(),[&](int a, int b){
            return abs(a) < abs(b);
        });
        
        long long largest = nums[n-1];
        long long secLargest = nums[n-2];

        if(largest * secLargest * 1LL > 0) return largest * secLargest * 1e5 * 1LL;
        return largest * secLargest * -1e5 * 1LL;
        

    }
};