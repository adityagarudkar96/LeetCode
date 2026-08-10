class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
       unordered_set<int> st(arr.begin(),arr.end());

       int ans;
       int i = 1;
       while(k){
        if(!st.count(i)){
            ans = i;
            k--;
        }
        i++;
       }
        return ans;
    }
};