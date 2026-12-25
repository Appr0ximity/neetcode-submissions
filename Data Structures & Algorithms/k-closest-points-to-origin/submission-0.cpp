class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<unsigned long long int, int>> pq;
        for(int i=0; i<points.size(); i++){
            unsigned long long int dist = points[i][0]*points[i][0] + points[i][1]*points[i][1];
            pq.push({dist, i});
            if(pq.size() > k)
                pq.pop();
        }
        vector<vector<int>> ans;
        while(!pq.empty()){
            vector<int> temp;
            temp.push_back(points[pq.top().second][0]);
            temp.push_back(points[pq.top().second][1]);
            ans.push_back(temp);
            pq.pop();
        }
        return ans;
    }
};
