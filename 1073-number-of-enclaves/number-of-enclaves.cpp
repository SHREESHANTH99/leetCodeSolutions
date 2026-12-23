class Solution {
public:
    void dfs(int r , int c , vector<vector<int>> &grid, vector<vector<int>> &vis){
        int n=grid.size();
        int m=grid[0].size();
        int dr[]={-1,0,1,0};
        int dc[]={0,1,0,-1};
        vis[r][c]=1;
        for(int k=0;k<4;k++){
            int nr=r+dr[k];
            int nc=c+dc[k];
            if(nr>=0 && nr<n && nc>=0 && nc<m && !vis[nr][nc] && grid[nr][nc]==1){
                dfs(nr,nc,grid,vis);
            }
        }
    }
    int numEnclaves(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int dr[]={-1,0,1,0};
        int dc[]={0,1,0,-1};
        vector<vector<int>> vis(n,vector<int>(m,0));
       for(int i=0;i<n;i++){
        if(!vis[i][0] && grid[i][0]==1){
            dfs(i,0,grid,vis);
        }
       }
       for(int i=0;i<m;i++){
        if(!vis[n-1][i] && grid[n-1][i]==1){
            dfs(n-1,i,grid,vis);
        }
       }
       for(int i=n-1;i>=0;i--){
        if(!vis[i][m-1] && grid[i][m-1]==1){
            dfs(i,m-1,grid,vis);
        }
       }
       for(int i=m-1;i>=0;i--){
        if(!vis[0][i] && grid[0][i]==1){
            dfs(0,i,grid,vis);
        }
       }
       int cnt=0;
       for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(!vis[i][j] && grid[i][j]==1){
                cnt++;
            }
        }
       }
       return cnt;
    }
};