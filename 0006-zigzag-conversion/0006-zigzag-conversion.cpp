class Solution {
public:
    string convert(string s, int numRows) {
        vector<string> str(numRows, "");
        int idx = 0;
        bool isDown = true;
        int n = s.size();
        if(numRows == 1 || numRows >= s.size())  return s;
          

        for(auto &c: s){
            if(idx == 0) isDown = true;
            if(idx == numRows-1) isDown = false;
            str[idx] += c;
            if(isDown == true){
                idx++;
            }else{
                idx--;
            }
        }
        string ans ="";
        for(auto &s: str){
            ans += s;
        }
        return ans;
    }
};