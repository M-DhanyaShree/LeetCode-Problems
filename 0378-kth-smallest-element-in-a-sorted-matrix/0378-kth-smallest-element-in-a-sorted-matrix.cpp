class Solution {
    int count(vector<vector<int>>& matrix,int mid) {
        int n=matrix.size(),cnt=0,c=0,r=n-1;
        while(r>=0 && c<n) {
            if(matrix[r][c]<=mid) {
                cnt+=r+1;
                c++;
            }
            else r--;
        }
        return cnt;
    }
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int n=matrix.size();
        int low=matrix[0][0],high=matrix[n-1][n-1],mid;
        while(low<high) {
            int mid=low+(high-low)/2;
            if(count(matrix,mid)<k) low=mid+1;
            else high=mid;
        }
        return low;
    }
};