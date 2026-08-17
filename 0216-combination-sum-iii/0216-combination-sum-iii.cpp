class Solution {
public:
    
    void find(vector<int>& nums, vector<vector<int>>& ans, vector<int>& temp, int n, int k,int idx, int sum){
        if(temp.size() == k && sum == n){
            ans.push_back(temp);
            return;
        }

        if(temp.size() > k || sum > n || idx >= nums.size()) return;

        temp.push_back(nums[idx]);
        find(nums,ans,temp,n,k,idx+1,sum+nums[idx]);
        temp.pop_back();
        find(nums,ans,temp,n,k,idx+1,sum);

    }


    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> nums = {1,2,3,4,5,6,7,8,9};
        vector<vector<int>> ans;
        vector<int> temp;

        find(nums,ans,temp,n,k,0,0);
        return ans;
    }
};