class Solution {
    int ok(vector<int>& pos,int mid,int m) {
        int cnt=1,last=pos[0];
        for(int i=1;i<pos.size();i++) {
            if(pos[i]-last>=mid) {
                cnt++;
                last=pos[i];
                if(cnt==m) return 1;
            }
        }
        return false;
    }
public:
    int maxDistance(vector<int>& pos, int m) {
        sort(pos.begin(),pos.end());
        int n=pos.size();
        int low=1,high=pos[n-1]-pos[0],mid,ans=0;
        while(low<=high) {
            mid=low+(high-low)/2;
            if(ok(pos,mid,m)) {
                ans=mid;
                low=mid+1;
            }
            else high=mid-1;
        }
        return ans;
    }
};