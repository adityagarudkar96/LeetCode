class Solution {
public:
    int maxSubarrayLength(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        int longestSub = 0;
        int n = nums.size();

       int left = 0;
       for(int right = 0; right < n; right++){
            mp[nums[right]]++;
            if(mp[nums[right]] > k){
                longestSub = max(longestSub,(right-left));
                while(nums[left] != nums[right]){
                    mp[nums[left]]--;
                    left++;
                }
                  mp[nums[left]]--;
                left++;
            }
        longestSub = max(longestSub,(right-left+1));
        
       }

        return longestSub;
    }
};