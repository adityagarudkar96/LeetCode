class Solution {
public:
    void sortColors(vector<int>& nums) {
        int l = -1;
        int r = nums.size()-1;
        int i = 0;
            while(i <= r){
                
            if(nums[i] == 2){
                swap(nums[r],nums[i]);
                r--;
            }
            else if(nums[i] == 0){
                l++;
                swap(nums[i],nums[l]);
                i++;
            }else{
                i++;
            }

            }

               
        
    }
};