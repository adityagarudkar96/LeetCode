class Solution {
public:

    void solve(string& s, int idx, string& temp, vector<string>& ans){
            if(temp.size() == s.size()){
                ans.push_back(temp);
                return;
            }

            char ch = s[idx];

            temp.push_back(ch);
            solve(s,idx+1,temp,ans);
            temp.pop_back();

            if(isalpha(ch)){
                if(islower(ch)){
                ch = toupper(ch);
                }else{
                ch = tolower(ch);
                }

                temp.push_back(ch);
                solve(s,idx+1,temp,ans);
                temp.pop_back();
            }

        return;
    }


    vector<string> letterCasePermutation(string s) {
            vector<string> ans;
            string temp = "";
            solve(s,0,temp,ans);
            return ans;
    }
};