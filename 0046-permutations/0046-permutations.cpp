class Solution {
public:
    void find(vector<int>& nums, vector<vector<int>>& ans,vector<int> temp, vector<bool>& used){
        if(temp.size()==nums.size()){
            ans.push_back(temp);
            return;
        }
        
        for(int j = 0; j < nums.size(); j++){
            if(used[j]) continue;

            used[j] = true;
            temp.push_back(nums[j]);

            find(nums,ans,temp,used);
            used[j] = false;
            temp.pop_back();
        }

    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        vector<bool> used(nums.size(), false);

        find(nums,ans,temp,used);
        return ans;
    }
};