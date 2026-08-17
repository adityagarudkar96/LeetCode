class Solution {
public:
    void find(vector<int>& nums, int target, vector<vector<int>>& ans,vector<int>& temp, int idx){
        if(target == 0){
            ans.push_back(temp);
            return;
        }
        
        if(idx == nums.size() || target < 0) return;

        temp.push_back(nums[idx]);
        find(nums,target-nums[idx],ans,temp,idx);
        
        temp.pop_back();

        find(nums,target,ans,temp,idx+1);

    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
            vector<vector<int>> ans;
            vector<int> temp;

            find(candidates,target,ans,temp,0);
            return ans;
    }
};