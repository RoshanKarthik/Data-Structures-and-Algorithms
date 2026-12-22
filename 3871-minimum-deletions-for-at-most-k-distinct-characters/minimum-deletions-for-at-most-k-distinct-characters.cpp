class Solution {
public:
    using pci = pair<char,int>;
    int minDeletion(string s, int k) {
        unordered_map<char,int>mpp;
        for(auto x : s){
            mpp[x]++;
        }

        priority_queue<pci,vector<pci>,greater<pci>>pq;
        for(auto it : mpp){
            pq.push({it.second,it.first});
        }

        int ans = 0;
        while(pq.size() > k){
            pci x = pq.top();
            pq.pop();
            ans += x.first;
        }

        return ans;
    }
};