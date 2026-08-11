class Solution {
public:
    void findSub(vector<int>& arr, vector<int>& empty,vector<vector<int>>& ans,int i){
        if(i == arr.size()){
            ans.push_back(empty);
            return;
        }
        empty.push_back(arr[i]);
        findSub(arr,empty,ans,i+1);
        empty.pop_back();
        findSub(arr,empty,ans,i+1);

    }

    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        vector<int> empty;
        vector<vector<int>> ans;
        findSub(nums,empty,ans,0);
        return ans;
    }
};