class Solution {
public:
    bool uniformArray(vector<int>& nums1) {
        int  small = INT_MAX;
        int large = INT_MAX;

        for(int &x: nums1){
            if(x%2 == 0){
                small = min(small,x);
            }else{
                large = min(large,x);
            }
        }

        if(small == INT_MAX || large == INT_MAX){
            return true;
        }else{
            if(small-large > 0) return true;
        }
        return false;
    }   
};