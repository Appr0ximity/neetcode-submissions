class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int> trustChart(n+1, 0);
        for(int i=0; i<trust.size(); i++){
            int truster = trust[i][0];
            int trustee = trust[i][1];
            trustChart[truster]--;
            trustChart[trustee]++;
        }
        for(int i=1; i<trustChart.size(); i++){
            if(trustChart[i] == n - 1)
                return i;
        }
        return -1;
    }
};