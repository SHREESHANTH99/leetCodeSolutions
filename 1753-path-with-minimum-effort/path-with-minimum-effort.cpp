class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        priority_queue<pair<int, pair<int, int>>, 
                       vector<pair<int, pair<int, int>>>, 
                       greater<pair<int, pair<int, int>>>> pq;
        int n=heights.size();
        int m=heights[0].size();
        pq.push({0,{0,0}});

        int dr[4]={-1,0,1,0};
        int dc[4]={0,1,0,-1};
        int effort=INT_MAX;
        vector<vector<int>> dist(n,vector<int>(m,1e9));        
        dist[0][0]=0;
        while(!pq.empty()){
            int r=pq.top().second.first;
            int c=pq.top().second.second;
            int dif=pq.top().first;
            pq.pop();
            if(dif>dist[r][c]) continue;
            if(r==n-1 && c==m-1){
                return dif;
            }
            for(int k=0;k<4;k++){
                int nr=r+dr[k];
                int nc=c+dc[k];
                if(nr>=0 && nr<n && nc>=0 && nc<m){
                    int newEffort=max(dif,abs(heights[r][c]-heights[nr][nc]));
                    if(newEffort<dist[nr][nc]){
                        dist[nr][nc]=newEffort;
                        pq.push({newEffort,{nr,nc}});
                    }
                }
            }
        }
        return 0;
    }
};