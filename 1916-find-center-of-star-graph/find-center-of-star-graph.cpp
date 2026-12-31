class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<int> vis(n+2,0);
        for(int i=0;i<n;i++){
            for(int j=0;j<edges[0].size();j++){
                int node=edges[i][j];
                if(!vis[node]){
                    vis[node]=1;
                }else{
                    return edges[i][j];
                }
            }
        }
        return 0;
    }
};