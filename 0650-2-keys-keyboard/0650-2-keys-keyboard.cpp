class Solution {
    int dp[1001][1001];
    int solve(int curr,int clip,int n) {
        if(curr==n) return 0;
        if(curr>n) return 1e9;
        if(dp[curr][clip]!=-1) return dp[curr][clip];
        int paste=1+solve(curr+clip,clip,n);
        int cp=2+solve(curr*2,curr,n);
        return dp[curr][clip]=min(paste,cp);
    }
public:
    int minSteps(int n) {
        if(n==1) return 0;
        memset(dp,-1,sizeof(dp));
        return 1+solve(1,1,n);
    }
};