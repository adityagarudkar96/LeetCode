class Solution {

    // fibonacciNum(int num){
    //     if(num == 0) return 0;
    //     if(num == 1) return 1;

    //     int curr = fibonacciNum(num-1) + fibonacciNum(num - 2);
    //     return curr; 
    // }

public:
    int fib(int n) {
        
        if(n <= 1) return n;

        int curr = fib(n-1) + fib(n - 2);
        return curr;
    }
};