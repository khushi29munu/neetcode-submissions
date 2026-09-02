class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
       int inf=INT_MAX/2;
       vector<vector<int>>res(n,vector<int>(n,inf));
       for(int i=0;i<n;i++)
       {
        res[i][i]=0;
       } 
       for(auto time:times){
       int u=time[0]-1;
       int v=time[1]-1;
       int w=time[2];
       res[u][v]=w;}
       for(int mid=0;mid<n;mid++)
       {
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                res[i][j]=min(res[i][j],res[i][mid]+res[mid][j]);
            }
        }
       }
       int ans=*max_element(res[k-1].begin(),res[k-1].end());
       return ans==inf?-1:ans;
    }
};
