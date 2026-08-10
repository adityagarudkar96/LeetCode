class Solution {
public:
    string frequencySort(string s) {
        
        unordered_map<char,int> mp;

        for(auto &c: s){
            mp[c]++;
        }

        vector<pair<char,int>> v(mp.begin(),mp.end());

        sort(v.begin(),v.end(), [](auto &a,auto &b){
            return a.second > b.second;
        });
        string ans = "";
        for(auto &p: v){
            while(p.second){
                ans += p.first;
                p.second--;
            }
        }
        return ans;
    }
};