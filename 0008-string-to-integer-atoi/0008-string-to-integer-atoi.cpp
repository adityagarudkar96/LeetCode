class Solution {
public:
    void myAtoi(string& s, int idx, long long& ans, char& sign){
        if(idx >= s.size()) return;



        if(s[idx] == ' ' && sign == ' ' && ans == 0){
            myAtoi(s,idx+1,ans,sign);
            return;
        }
        if(s[idx] == '-' || s[idx] == '+'){
            if(sign == ' '){
             sign = s[idx];
              myAtoi(s,idx+1,ans,sign);
            }
            return;
        }

        if(!isdigit(s[idx])) return;

        int digit = s[idx] - '0';

        // Limit depends on sign
        long long limit;

        if (sign == '-')
            limit = 2147483648LL;
        else
            limit = 2147483647LL;

        // Check overflow BEFORE multiplication
        if (ans > (limit - digit) / 10) {
            ans = limit + 1;
            return;
        }


        ans = 10*ans + digit;
        if(idx < s.size()-1 && isdigit(s[idx+1])){
         myAtoi(s,idx+1,ans,sign);
        }
        return;
    }

    int myAtoi(string s) {
        long long ans = 0;
        char sign = ' ';
        myAtoi(s,0,ans,sign);

       // Negative overflow
        if (sign == '-' && ans >= 2147483648LL)
            return INT_MIN;

        // Positive overflow
        if (sign != '-' && ans >= 2147483647LL)
            return INT_MAX;

        if (sign == '-')
            return -ans;
        
        return ans;
    }
};