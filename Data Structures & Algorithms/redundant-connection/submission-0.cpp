class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<vector<int>>adj(n+1);
        for(auto & edge:edges)
        {
            int u=edge[0];
            int v=edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
            vector<bool>vist(n+1,false);
            if(dfs(u,-1,adj,vist))
            return {u,v};

        }
        return {};
    }
    private:
    bool dfs(int node,int parent,vector<vector<int>>&adj,vector<bool>&vist)
    {
        if(vist[node])
        return true;
        vist[node]=true;
        for(int nei:adj[node])
        {
            if(nei==parent) continue;
            if(dfs(nei,node,adj,vist)) return true;
        }
        return false;
    }
};
