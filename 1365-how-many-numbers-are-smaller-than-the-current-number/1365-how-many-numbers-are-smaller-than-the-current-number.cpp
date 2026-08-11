class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int> temp = nums;
        int n = nums.size();
        sort(nums.begin(),nums.end());
        vector<int> ans(n);
        unordered_map<int,int> mp;

        int key = 0;
        mp[nums[0]] = 0;
        for(int i = 1; i < n; i++){
            if(nums[key] != nums[i]) {
                key = i;
                mp[nums[i]] = i;
            }else{
                mp[nums[i]] = key;
            }
        }

        for(int i = 0; i < n; i++){
            auto a = mp.find(temp[i]);
            ans[i] = a->second;
        }
        return ans;
    }
};