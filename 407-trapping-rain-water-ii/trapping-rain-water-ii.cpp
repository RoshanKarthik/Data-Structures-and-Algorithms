class Solution {
public:
    using pii = pair<int,pair<int,int>>;
    int drow[4] = {-1,0,1,0};
    int dcol[4] = {0,1,0,-1};
    int trapRainWater(vector<vector<int>>& heightMap) {
        int n = heightMap.size();
        int m = heightMap[0].size();

        priority_queue<pii, vector<pii> ,greater<pii>> pq;
        vector<vector<bool>>visited(n,vector<bool>(m,false));
        
        for(int row=0; row<n; row++){
            visited[row][0] = true;
            pq.push({heightMap[row][0],{row,0}});
            visited[row][m-1] = true;
            pq.push({heightMap[row][m-1],{row,m-1}});
        }

        for(int col=0; col<m; col++){
            visited[0][col] = true;
            pq.push({heightMap[0][col],{0,col}});
            visited[n-1][col] = true;
            pq.push({heightMap[n-1][col],{n-1,col}});
        }

        int water = 0;
        while(!pq.empty()){
            auto x = pq.top();
            pq.pop();

            int height = x.first;
            int i = x.second.first;
            int j = x.second.second;

            for(int d=0; d<4; d++){
                int ni = drow[d] + i;
                int nj = dcol[d] + j;

                if(ni >= 0 && ni < n && nj >= 0 && nj < m && !visited[ni][nj]){
                    water += max(height-heightMap[ni][nj],0);
                    pq.push({max(height,heightMap[ni][nj]),{ni,nj}});
                    visited[ni][nj] = true;
                }
            }
        }

        return water;

    }
};