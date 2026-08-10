class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxCnt = 0;
        int cnt = 0;
        for(auto &x: nums){
            if(x == 1){
                cnt++;
            }else{
                maxCnt = max(cnt,maxCnt);
                cnt = 0;
            }
        }
         maxCnt = max(cnt,maxCnt);

        return maxCnt;
    }
};