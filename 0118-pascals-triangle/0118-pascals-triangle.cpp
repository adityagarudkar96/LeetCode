class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;
        vector<int> temp = {1};
        vector<int> next;
        ans.push_back(temp);
        for(int i = 1; i < numRows; i++){
            next.push_back(1);
            for(int i = 0; i < temp.size()-1; i++){
                next.push_back(temp[i]+temp[i+1]);
            }
            next.push_back(1);
            ans.push_back(next);
            temp = next;
            next.clear();
        }
        return ans;
    }
};