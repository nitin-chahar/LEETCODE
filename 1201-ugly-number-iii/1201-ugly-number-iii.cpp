class Solution {
public:
    long long count(long long n, long long a, long long b, long long c){
        long long ab = a/gcd(a, b)*b;
        long long bc = b/gcd(b, c)*c;
        long long ac = a/gcd(a, c)*c;
        long long abc = a/gcd(a, bc)*bc;

        return n/a + n/b + n/c - n/ab - n/bc - n/ac + n/abc;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long left = 1, right = 2e9;
        while(left < right){
            long long mid = left + (right-left)/2;
            if(count(mid, a, b, c) < n) left = mid+1;
            else right = mid;
        } 
        return (int)right;
    }
};