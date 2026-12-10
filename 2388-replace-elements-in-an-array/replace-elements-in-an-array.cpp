
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mpp;

        for(int i = 0; i < nums.size(); i++) {
            mpp[nums[i]] = i;
        }

        for(auto &it : operations) {
            int a = it[0];
            int b = it[1];

            int idx = mpp[a];

            mpp.erase(a);
            mpp[b] = idx;

            nums[idx] = b;
        }

        return nums;
    }
};
