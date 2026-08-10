class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int l = 1;
        int r = *max_element(nums.begin(), nums.end());
        int mid;
        while(l < r){
            mid = l + (r - l)/2;
            int sum = 0;

            for(int &x: nums){
                sum += (x+mid-1)/mid;
            }

            if(sum > threshold){
                l = mid + 1;
            }else{
                r = mid;
            }
        }
        return l;
    }
};