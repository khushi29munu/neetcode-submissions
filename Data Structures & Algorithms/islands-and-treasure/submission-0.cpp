class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
       int n=grid.size();
       int m=grid[0].size();
       queue<pair<int,int>>q;
       for(int row=0;row<n;row++)
       {
        for(int col=0;col<m;col++)
        {
            if(grid[row][col]==0)
            {
                q.push({row,col});
            }
        }
       }
       int delr[]={-1,0,1,0};
       int delc[]={0,1,0,-1};
       while(!q.empty())
       {
        int r=q.front().first;
        int c=q.front().second;
        q.pop();
        for(int i=0;i<4;i++)
        {
            int nr=r+delr[i];
            int nc=c+delc[i];
            if(nr>=0 && nr<n && nc>=0 && nc<m &&
            grid[nr][nc]==INT_MAX)
            {
                grid[nr][nc]=grid[r][c]+1;
                q.push({nr,nc});

            }

        }
       }
    }
};
