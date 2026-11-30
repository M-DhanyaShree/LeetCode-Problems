class Solution {
public:
    int numSquares(int n) {
        vector<int> dp(n+1,1e9);
        dp[0]=0;
        int i,j;
        for(i=1;i<=n;i++) {
            for(j=1;j*j<=i;j++) {
                dp[i]=min(dp[i],dp[i-j*j]+1);
            }
        }
        return dp[n];
    }
};