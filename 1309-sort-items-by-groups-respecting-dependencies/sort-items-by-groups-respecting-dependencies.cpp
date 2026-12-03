class Solution {
private:
    vector<int> topo(vector<vector<int>>&g, vector<int>&indegree){
        queue<int>q;
        for(int i=0; i<g.size(); i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }
        vector<int>ans;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            ans.push_back(node);
            for(auto v : g[node]){
                indegree[v]--;
                if(indegree[v] == 0){
                    q.push(v);
                }
            }
        }

        if(ans.size() != g.size()) return {};
        return ans;
    }
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int gId = m;
        for(int i=0; i<n; i++){
            if(group[i] == -1){
                group[i] = gId++;
            }
        }
        
        m = gId;

        vector<vector<int>>itemGraph(n);
        vector<int>itemIndegree(n);
        vector<vector<int>>GroupGraph(m);
        vector<int>groupIndegree(m);

        for(int i=0; i<n; i++){
            for(auto x : beforeItems[i]){
                itemGraph[x].push_back(i);
                itemIndegree[i]++;
                if(group[x] != group[i]){
                    GroupGraph[group[x]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        vector<int>graphOrder = topo(GroupGraph,groupIndegree);
        vector<int>itemOrder = topo(itemGraph,itemIndegree);

        unordered_map<int,vector<int>>mpp;

        for(auto i : itemOrder){
            mpp[group[i]].push_back(i);
        }

        vector<int>a;
        for(auto g : graphOrder){
            for(auto i : mpp[g]){
                a.push_back(i);
            }
        }
        
        return a;

    }
};