class Solution {
    int timer=0;
    void dfs(int u,int p,vector<vector<int>>& adj,vector<int>& tin,vector<int>& low,vector<vector<int>>& ans) {
        tin[u]=timer;
        low[u]=timer++;
        for(int v:adj[u]) {
            if(v==p) continue;
            if(tin[v]==-1) {
                dfs(v,u,adj,tin,low,ans);
                low[u]=min(low[u],low[v]);
                if(low[v]>tin[u]) ans.push_back({u,v});
            }
            else low[u]=min(low[u],low[v]);
        }
    }
public:
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
        vector<vector<int>> adj(n);
        for(auto& c:connections) {
            adj[c[0]].push_back(c[1]);
            adj[c[1]].push_back(c[0]);
        } 
        vector<int> tin(n,-1),low(n,-1);
        vector<vector<int>> ans;
        dfs(0,-1,adj,tin,low,ans);
        return ans;
    }
};