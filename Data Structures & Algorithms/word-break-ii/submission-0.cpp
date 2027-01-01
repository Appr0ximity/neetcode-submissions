class Solution {
public:
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        unordered_map<string, int> mp;
        for(string word : wordDict){
            mp[word]++;
        }
        vector<string> ans;
        string curr;
        backtrack(s,ans,curr,mp,0, 0);
        return ans;
    }
    void backtrack(string& s, vector<string>& ans, string curr, unordered_map<string, int>& mp, int index, int space){
        if(index == s.size()){
            if(mp.find(curr.substr(space)) != mp.end())
                ans.push_back(curr);
            return;
        }
        curr+=s[index];
        if(mp.find(curr.substr(space)) != mp.end()){
            int temp = space;
            curr+=' ';
            space = curr.size();
            backtrack(s,ans,curr,mp,index+1, space);
            curr.pop_back();
            space = temp;
            backtrack(s,ans,curr,mp,index+1, space);
        }else
            backtrack(s,ans,curr,mp,index+1, space);
    }
};