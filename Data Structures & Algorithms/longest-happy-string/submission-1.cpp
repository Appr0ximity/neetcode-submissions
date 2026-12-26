class Solution {
public:
    string longestDiverseString(int a, int b, int c) {
        string ans;
        priority_queue<pair<double, char>> pq;
        if(a > 0)
            pq.push({(double)a/2, 'a'});
        if(b > 0)
            pq.push({(double)b/2, 'b'});
        if(c > 0)
            pq.push({(double)c/2, 'c'});
        pair<double, char>* queuedPair = nullptr;
        while(!pq.empty()){
            if(queuedPair && queuedPair->second != ans[ans.size() - 1]){
                pq.push({queuedPair->first, queuedPair->second});
                delete queuedPair;
                queuedPair = nullptr;
            }
            double currCount = pq.top().first;
            char currChar = pq.top().second;
            if(ans.size() == 0 || currChar != ans[ans.size() - 1]){
                if(currCount >= 1 && queuedPair == nullptr){
                    ans+= currChar;
                    ans+= currChar;
                    currCount --;
                }else{
                    ans += currChar;
                    currCount -= 0.5;
                }
                pq.pop();
                if(currCount > 0)
                    pq.push({currCount, currChar});
            }else if(currChar == ans[ans.size() - 1]){
                pq.pop();
                queuedPair = new pair<double,char>(currCount, currChar);
            }
        }
        if(queuedPair!= nullptr){
            double currCount = queuedPair->first;
            char currChar = queuedPair->second;
            if(currChar != ans[ans.size() - 1]){
                if(currCount >= 1){
                    ans+= currChar;
                    ans+= currChar;
                    currCount --;
                }else{
                    ans += currChar;
                    currCount -= 0.5;
                }
                delete queuedPair;
                queuedPair = new pair<double,char>(currCount, currChar);
            }
        }
        delete queuedPair;
        return ans;
    }
};