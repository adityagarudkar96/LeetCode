class Solution {
public:

    void find(vector<int>& nums, vector<vector<int>>& ans,int idx){
        if(idx == nums.size()) {
            ans.push_back(nums);
            return;
        }

        unordered_set<int> st;

        for(int i = idx; i < nums.size(); i++){
            if(st.count(nums[i])) continue;
            st.insert(nums[i]);
            swap(nums[idx],nums[i]);
            find(nums,ans,idx+1);
            swap(nums[idx],nums[i]);
        }

    }

    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> ans;
        find(nums,ans,0);
        return ans;
    }
};