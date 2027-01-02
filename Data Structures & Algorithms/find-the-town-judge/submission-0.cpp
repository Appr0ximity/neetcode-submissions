class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<pair<int,int>> trustChart(n+1, {0,0});
        for(int i=0; i<trust.size(); i++){
            int truster = trust[i][0];
            int trustee = trust[i][1];
            trustChart[truster].first++;
            trustChart[trustee].second++;
        }
        for(int i=1; i<trustChart.size(); i++){
            if(trustChart[i].first == 0 && trustChart[i].second == n - 1)
                return i;
        }
        return -1;

    }
};