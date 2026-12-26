class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>temp(101,0);
        vector<int>ans;
        for(int x : bulbs){
            temp[x] = (temp[x] == 1) ? 0 : 1;
        }

        for(int i=1; i<=100; i++){
            if(temp[i]==1){
                ans.push_back(i);
            }
        }

        return ans;
    }
};