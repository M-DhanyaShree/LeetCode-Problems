class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int low=0,high=arr.size()-k,mid,d1,d2;
        while(low<high) {
            mid=low+(high-low)/2;
            d1=x-arr[mid];
            d2=arr[mid+k]-x;
            if(d1>d2) low=mid+1;
            else high=mid;
        }
        vector<int> ans(arr.begin()+low,arr.begin()+low+k);
        return ans;
    }
};