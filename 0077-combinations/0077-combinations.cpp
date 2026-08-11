class Solution {
public:
   void find(vector<int>& nums, vector<vector<int>>& ans,vector<int> temp, int i,int k){
        if(temp.size()==k){
            ans.push_back(temp);
            return;
        }
        
        for(int j = i; j < nums.size(); j++){
            temp.push_back(nums[j]);
            find(nums,ans,temp,j+1,k);
            temp.pop_back();
        }

    }

    vector<vector<int>> combine(int n, int k) {
        vector<int> arr;
        for(int i = 1; i <= n; i++){
            arr.push_back(i);
        }
        vector<vector<int>> ans;
        vector<int> temp;
        find(arr,ans,temp,0,k);
        return ans;
    }
};