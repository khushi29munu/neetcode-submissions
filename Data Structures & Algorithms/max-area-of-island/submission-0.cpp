class Solution {
public: 
    int dfs(int row,int col,vector<vector<int>>&vis,vector<vector<int>>&grid)
    {
        int n=grid.size();
        int m=grid[0].size();
        queue<pair<int,int>>q;
        q.push({row,col});
        vis[row][col]=1;
        int area=1;
        int delrow[]={-1,0,1,0};
        int delcol[]={0,1,0,-1};
        while(!q.empty())
        {
            int nrow=q.front().first;
            int ncol=q.front().second;
            q.pop();
            for(int i=0;i<4;i++)
            {
                int rd=nrow+delrow[i];
                int cd=ncol+delcol[i];
                if (rd >= 0 && rd < n &&
    cd >= 0 && cd < m &&
    !vis[rd][cd] &&
    grid[rd][cd] == 1)
                {
                    q.push({rd,cd});
                    vis[rd][cd] = 1;
                    area++;
                }
            }

        }
        return area;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
      int n=grid.size();
      int m=grid[0].size();
      int maxarea=0;
       vector<vector<int>>vis(n,vector<int>(m,0)); 
       for(int i=0;i<n;i++)
       {
        for(int j=0;j<m;j++)
        {
            if(grid[i][j]==1 && !vis[i][j])
            maxarea=max(maxarea,dfs(i,j,vis,grid));

        }
        //return maxarea;
       }
       return maxarea;
    }
};
