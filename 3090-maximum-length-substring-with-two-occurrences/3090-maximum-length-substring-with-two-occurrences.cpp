class Solution {
public:
    int maximumLengthSubstring(string s) {
        int l = 0, r = 0;
        int maxLen = 0;
        unordered_map<char,int> mp;
        int n = s.size();

        for(r ; r < n; r++){
            if(mp[s[r]] == 2){
                maxLen = max(maxLen,(r-l));
                while(s[l] != s[r]){
                    mp[s[l]]--;
                    l++;
                }
                mp[s[l]]--;
                l++;
                mp[s[r]]++;
            }else{
                mp[s[r]]++;
            }
        }
        maxLen = max(maxLen,(r-l));

        return maxLen;

    }
};