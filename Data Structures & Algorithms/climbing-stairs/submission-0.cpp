class Solution {
public:
int dp[100];

    Solution() {
        for (int i = 0; i < 100; ++i) dp[i] = -1;
    }
    int climbStairs(int n) {
        //int dp[100];
        if(n<=2)
        return n;
        if(dp[n]!=-1)
        return dp[n];
        return dp[n]=climbStairs(n-1)+climbStairs(n-2);



    }
};
