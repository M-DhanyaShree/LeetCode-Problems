class Solution {
public:
    int numTeams(vector<int>& rating) {
        int n=rating.size(),ans=0;
        for(int j=1;j<n-1;j++) {
            int ls=0,ll=0,rs=0,rl=0;
            for(int i=0;i<j;i++) {
                if(rating[i]<rating[j]) ls++;
                else if(rating[i]>rating[j]) ll++;
            }
            for(int k=j+1;k<n;k++) {
                if(rating[k]<rating[j]) rs++;
                else if(rating[k]>rating[j]) rl++;
            }
            ans+=ls*rl+ll*rs;
        }
        return ans;
    }
};