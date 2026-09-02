class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>>adj(n);
        vector<bool>visit(n,false);
        int res=0;
        for(auto & edge:edges){
        int u=edge[0];
        int v=edge[1];
        adj[u].push_back(v);
        adj[v].push_back(u);}
        for(int node=0;node<n;node++)
        {
          if(!visit[node])
          {
            dfs(adj,node,visit);
            res++;
          }  
        } return res;
        }
        private:
        void dfs(vector<vector<int>>&adj,int node,vector<bool>&visit)
        {
            visit[node]=true;
            for(int nei:adj[node])
            {
                if(!visit[nei])
                {
                    dfs(adj,nei,visit);
                }
            }
        }
        };