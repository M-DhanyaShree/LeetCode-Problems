class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        int i;
        vector<int> diff(n,0);
        for(auto& b:bookings) {
            diff[b[0]-1]+=b[2];
            if(b[1]<n) diff[b[1]]-=b[2];
        }
        for(i=1;i<n;i++) {
            diff[i]+=diff[i-1];
        }
        return diff;
    }
};