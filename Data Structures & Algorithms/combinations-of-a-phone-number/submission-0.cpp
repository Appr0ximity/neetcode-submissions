class Solution {
public:
    unordered_map<char, string> mp;
    vector<string> letterCombinations(string digits) {
        if(digits.size() == 0) return {};
        mp['2'] = "abc";
        mp['3'] = "def";
        mp['4'] = "ghi";
        mp['5'] = "jkl";
        mp['6'] = "mno";
        mp['7'] = "pqrs";
        mp['8'] = "tuv";
        mp['9'] = "wxyz";
        vector<string> ans;
        string curr;
        backtrack(ans, curr, digits, 0);
        return ans;
    }
    void backtrack(vector<string>& ans, string curr, string& digits, int index){
        if(curr.size() == digits.size()){
            ans.push_back(curr);
            return;
        }
        string allowed = mp[digits[index]];
        for(int j = 0; j<allowed.size(); j++){
            curr += allowed[j];
            backtrack(ans, curr, digits, index + 1);
            curr.pop_back();
        }
    }
};
