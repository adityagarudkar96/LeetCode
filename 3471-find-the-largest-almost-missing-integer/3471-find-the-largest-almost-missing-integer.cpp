class Solution {
public:
    int largestInteger(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(int &x: nums){
            mp[x]++;
        }
        int ans = -1;
        int n = nums.size()-1;

        if(k == 1){
              for(auto &x: mp){
                if(x.second == 1 && x.first > ans){
                    ans = x.first;
                }
            }
            return ans;
        }

        if(k == nums.size()){
            return *max_element(nums.begin(),nums.end());
        }else{
            if(mp[nums[0]] == 1){
                if(mp[nums[n]] == 1){
                    return (nums[0] > nums[n])? nums[0] : nums[n];
                }else{
                    return nums[0];
                }
            }else{
                if(mp[nums[n]] == 1) return nums[n];
            }
        }
        return ans;

    }
};