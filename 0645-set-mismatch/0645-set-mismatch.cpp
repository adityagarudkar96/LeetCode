class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        unordered_set<int> st;
        int n = nums.size();
        int missing;
        int ans;
        for(int &x: nums){
            if(st.count(x)) missing = x;
            st.insert(x);
        }
        for(int i = 1; i <= n; i++){
            if(!st.count(i)){
                ans = i;
            }
        }
        
        return {missing,ans};
    }
};