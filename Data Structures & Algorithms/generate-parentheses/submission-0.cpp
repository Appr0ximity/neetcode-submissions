class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        backtrack(ans, false, n, n, n, "");
        return ans;
    }
    void backtrack(vector<string>& ans, bool currOpen, int open, int close, int& n, string curr){
        if(open == 0 && close == 0){
            ans.push_back(curr);
            return;
        }
        if(currOpen){
            if(open != 0){
                curr+= '(';
                open--;
                backtrack(ans, open != close,open, close,n, curr);
                curr.pop_back();
                open++;
            }
            curr += ')';
            close--;
            backtrack(ans, open != close,open, close,n, curr);
        }else{
            curr+='(';
            open--;
            backtrack(ans, true, open, close, n, curr);
        }
    }
};
