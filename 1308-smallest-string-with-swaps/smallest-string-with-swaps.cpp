class DisJointSet{
public:
    vector<int> parent,rank,Size;
    DisJointSet(int n){
        parent.resize(n+1);
        rank.resize(n+1,0);
        Size.resize(n+1,1);
        for(int i=0; i<=n; i++){
            parent[i] = i;
        }
    }

    int find_set(int u){
        if(parent[u] == u){
            return u;
        }
        return parent[u] = find_set(parent[u]);
    }

    void union_set_Size(int u, int v){
        u = find_set(u);
        v = find_set(v);
        if(u==v) return;
        if(Size[u]<Size[v])
            swap(u,v);
        parent[v] = u;
        Size[u] += Size[v];
    }
};
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        DisJointSet du(n);
        for(auto it : pairs){
            int a = it[0];
            int b = it[1];
            du.union_set_Size(a,b);
        }
        vector<int>root(n);
        vector<string>letters(n);
        for(int i=0; i<n; i++){
            root[i] = du.find_set(i);
            letters[root[i]] += s[i];
        }

        for(int i=0; i<n; i++){
            sort(letters[i].begin(),letters[i].end(),greater());
        }

        for(int i=0; i<n; i++){
            s[i] = letters[root[i]].back();
            letters[root[i]].pop_back();
        }

        return s;
    }
};