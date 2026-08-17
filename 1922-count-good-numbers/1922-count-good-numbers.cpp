class Solution {
public:
    long long mod = 1000000007;
    
    long long find(long long a, long long b){
        if(b == 0 ) return 1;

        long long half = find(a,b/2);
        half = (half*half)%mod;

        if(b%2 == 0){
            return half;
        }
        return (a*half)%mod;
    }


    int countGoodNumbers(long long n) {
        
        long long even = (n+1)/2;
        long long odd = (n)/2;

        long long four = find(4,odd);
        long long five = find(5,even);

        return (four*five)%mod;
    
    }
};