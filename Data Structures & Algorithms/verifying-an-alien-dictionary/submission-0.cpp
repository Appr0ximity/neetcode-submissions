class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        unordered_map<char,int> mp;
        for(int i=0; i<order.size(); i++){
            mp[order[i]] = i;
        }
        for(int i = 1; i<words.size(); i++){
            int j = i-1;
            int x=0,y=0;
            while(x < words[j].size() && y < words[i].size()){
                if(x==0){
                    if(mp[words[j][x]] > mp[words[i][y]])
                        return false;
                }
                else if(words[j][x-1] == words[i][y-1]){
                    if(mp[words[j][x]] > mp[words[i][y]])
                        return false;
                }else
                    break;
                x++;y++;
            }
            if(y == words[i].size() && words[j].size() > words[i].size() && mp[words[j][x-1]] == mp[words[i][y-1]])
                return false;
        }
        return true;
    }
};