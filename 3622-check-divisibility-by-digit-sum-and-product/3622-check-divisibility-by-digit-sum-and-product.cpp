class Solution {
public:
    bool checkDivisibility(int n) {
        int N = n;
        int digit;
        int sum = 0;
        int mul = 1;
        while(n){
            digit = n%10;
            sum += digit;
            mul *= digit;
            n /= 10;
        }
        return (N%(mul+sum)==0);
    }
};