class Solution {
public:
    int maxDepth(string s) {
        int maxDepth = 0;
        int depth = 0;
        for(char &c: s){
            if(c == '('){
                depth++;
            }
            else if(c == ')'){
                maxDepth = max(maxDepth, depth);
                depth--;
            }else{}

        }
        return maxDepth;
    }
};