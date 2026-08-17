class Solution {
public:

    void find(vector<int>& candidates, vector<vector<int>>& ans, vector<int>& temp, int target, int idx){

        if(target == 0){
            ans.push_back(temp);
            return;
        }

        if(target < 0 || idx >= candidates.size()) return;

        temp.push_back(candidates[idx]);
        find(candidates,ans,temp,target-candidates[idx],idx+1);
        temp.pop_back();
        while(idx < candidates.size()-1 && candidates[idx] == candidates[idx+1]){
            idx++;
        }
        find(candidates,ans,temp,target,idx+1);

    }


    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());

        vector<vector<int>> ans;
        vector<int> temp;

        find(candidates,ans,temp,target,0);
        return ans;
    }
};