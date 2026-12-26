class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<vector<int>> adjRe(n);
        vector<int> inDegree(n,0);
        for(int i=0;i<n;i++){
            for(auto it:graph[i]){
                adjRe[it].push_back(i);
                inDegree[i]++;
            }
        }
        queue<int> q;
        vector<int> sfe;
        for(int i=0;i<n;i++){
            if(inDegree[i]==0){
                q.push(i);
            }
        }
        while(!q.empty()){
            int node=q.front();
            q.pop();
            sfe.push_back(node);
            for(auto it:adjRe[node]){
                inDegree[it]--;
                if(inDegree[it]==0) q.push(it);
            }
        }
        sort(sfe.begin(),sfe.end());
        return sfe;
    }
};