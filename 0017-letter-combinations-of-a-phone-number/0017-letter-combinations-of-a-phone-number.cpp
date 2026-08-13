class Solution {
public:

    void solve(vector<string>& ans, string& digits, string& temp, int idx, unordered_map<char,vector<char>>& mp){
            if(temp.size() == digits.size()){
                ans.push_back(temp);
                return;
            }

            for(char& ch: mp[digits[idx]]){
                temp.push_back(ch);

                solve(ans,digits,temp,idx+1,mp);

                temp.pop_back();
            }
            return;

    }

    vector<string> letterCombinations(string digits) {
        unordered_map<char,vector<char>> mp ={
            {'2',{'a','b','c'}},
            {'3',{'d','e','f'}},
            {'4',{'g','h','i'}},
            {'5',{'j','k','l'}},
            {'6',{'m','n','o'}},
            {'7',{'p','q','r','s'}},
            {'8',{'t','u','v'}},
            {'9',{'w','x','y','z'}}
        };

        vector<string> ans;
        string temp = "";

        solve(ans,digits,temp,0,mp);

        return ans;
    }
};