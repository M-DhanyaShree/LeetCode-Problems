class Solution {
    long long lcm(long long x,long long y) {
        return x/__gcd(x,y)*y;
    }
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab=lcm(a,b),bc=lcm(b,c),ac=lcm(a,c),abc=lcm(ab,c);
        long long lo=1,hi=2e9;
        while(lo<hi) {
            long long m=lo+(hi-lo)/2;
            long long cnt=m/a+m/b+m/c-m/ab-m/bc-m/ac+m/abc;
            if(cnt>=n) hi=m;
            else lo=m+1;
        }
        return lo;
    }
};