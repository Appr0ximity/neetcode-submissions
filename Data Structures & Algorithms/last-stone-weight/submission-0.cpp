class Solution {
public:
    priority_queue<int> pq;
    int lastStoneWeight(vector<int>& stones) {
        for(auto weight : stones){
            pq.push(weight);
        }
        while(pq.size() > 1){
            int x = pq.top();
            pq.pop();
            int y = pq.top();
            pq.pop();
            if(x-y){
                pq.push(x-y);
            }
        }
        return pq.empty()?0:pq.top();
    }
};
