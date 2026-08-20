class Solution {
public:
    string removeStars(string s) {
        int n = s.size()-1;
        string ans = "";
        int cnt = 0;
        for(int i = n; i >= 0; i--){
            if(s[i] == '*'){
                cnt++;
            }else if(s[i] != '*' && cnt > 0){
                cnt--;
            }else{
                ans += s[i];
            }
            
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};