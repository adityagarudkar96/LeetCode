class Solution {
public:

    void subset(vector<int>& nums, vector<vector<int>>& ans, vector<int>& temp, int idx){
        if(idx == nums.size()){
            ans.push_back(temp);
            return;
        }

        //include
        temp.push_back(nums[idx]);
        subset(nums,ans,temp,idx+1);

        temp.pop_back();
        while(idx < nums.size()-1 && (nums[idx+1] == nums[idx])){
            idx++;
        }
        subset(nums,ans,temp,idx+1);

        return;
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        vector<int> temp;

        subset(nums,ans,temp,0);

        return ans;

    }
};