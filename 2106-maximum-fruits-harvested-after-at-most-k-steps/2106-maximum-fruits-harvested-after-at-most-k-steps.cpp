class Solution {
    int steps(int l,int r,int startPos,vector<vector<int>>& fruits) {
        int lp=fruits[l][0],rp=fruits[r][0];
        return (rp-lp)+min(abs(startPos-lp),abs(startPos-rp));
    }
public:
    int maxTotalFruits(vector<vector<int>>& fruits, int startPos, int k) {
        int l=0,sum=0,ans=0;
        for(int r=0;r<fruits.size();r++) {
            sum+=fruits[r][1];
            while(l<=r && steps(l,r,startPos,fruits)>k) {
                sum-=fruits[l][1];
                l++;
            }
            ans=max(ans,sum);
        }
        return ans;
    }
};