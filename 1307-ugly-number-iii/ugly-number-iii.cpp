class Solution {
public:
long long gdc(long long a,long long b){
    if(b==0){
        return a;
    }
    return gdc(b,a%b);
}
long long lcm(long long a,long long b){
    return (a/gdc(a,b))*b;
}
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab=lcm(a,b);
        long long ac=lcm(a,c);
        long long bc=lcm(b,c);

        long long abc=lcm(ab,c);

        long long low=1;
        long long high=2e9;
        long long ans=high;

        while(low<=high){
            long long mid=(low+high)/2;
            long long count=mid/a+mid/b+mid/c-mid/ab-mid/ac-mid/bc+mid/abc;

            if(count>=n){
                ans=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return (int)ans;
    }
};