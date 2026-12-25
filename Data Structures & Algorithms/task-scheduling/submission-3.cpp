class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        priority_queue<int> pq;
        unordered_map<char, int> mp;
        queue<pair<int,int>> q;
        int ans = 0;
        for( auto task : tasks){
            mp[task]++;
        }
        for(auto const& [task, freq] : mp){
            pq.push(freq);
        }
        while(!pq.empty() || !q.empty()){
            if(q.empty()){
                int topFreq = pq.top();
                pq.pop();
                if(topFreq-1)
                    q.push({topFreq-1, ans+n+1});
                ans++;
            }else{
                bool ready = ans >= q.front().second? true : false;
                if(ready){
                    int topFreq = q.front().first;
                    q.pop();
                    pq.push(topFreq);
                }else{
                    if(pq.empty()){
                        ans++;
                    }else{
                        int topFreq = pq.top();
                        pq.pop();
                        if(topFreq-1)
                            q.push({topFreq-1, ans+n+1});
                        ans++;
                    }
                }
            }
        }
        return ans;

    }
};