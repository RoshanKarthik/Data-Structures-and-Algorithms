class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>mpp;
        for(auto edge: edges){
            mpp[edge[0]]++;
            mpp[edge[1]]++;
            if(mpp[edge[0]] > 1) return edge[0];
            if(mpp[edge[1]] > 1) return edge[1];
        }
        return -1;
    }
};