class Solution {
public:
    string reorganizeString(string s) {
        string ans;
        unordered_map<char,int> mp;
        for(char c : s){
            mp[c]++;
        }
        priority_queue<pair<int,char>> pq;
        pair<int, char>* queuedPair = nullptr;
        for( auto [character, count] : mp){
            pq.push({count, character});
        }
        while(!pq.empty()){
            if(queuedPair && queuedPair->second != ans[ans.size() - 1]){
                pq.push({queuedPair->first, queuedPair->second});
                delete queuedPair;
                queuedPair = nullptr;
                continue;
            }
            int currCount = pq.top().first;
            char currChar = pq.top().second;
            if(ans.size() == 0 || currChar != ans[ans.size() - 1]){
                ans += currChar;
                currCount --;
                pq.pop();
                if(currCount)
                    pq.push({currCount, currChar});
            }else if(currChar == ans[ans.size() - 1]){
                pq.pop();
                queuedPair = new pair<int,char>(currCount, currChar);
            }
        }
        if(queuedPair!= nullptr){
            int currCount = queuedPair->first;
            char currChar = queuedPair->second;
            if(ans.size() == 0 || currChar != ans[ans.size() - 1]){
                ans += currChar;
                currCount --;
                delete queuedPair;
                queuedPair = new pair<int,char>(currCount, currChar);
            }
        }
        if(queuedPair && queuedPair->first > 0){
            delete queuedPair;
            return "";
        }
        delete queuedPair;
        return ans;
    }
};